#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00293e30
// Address: 0x293e30 - 0x293ef0
void FUN_00293e30_0x293e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00293e30_0x293e30");
#endif

    switch (ctx->pc) {
        case 0x293ed4u: goto label_293ed4;
        default: break;
    }

    ctx->pc = 0x293e30u;

    // 0x293e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x293e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x293e34: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x293e34u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x293e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x293e3c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x293e3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293e40: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x293e40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293e44: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x293e44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x293e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x293e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293e4c: 0x14e20016  bne         $a3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x293E4Cu;
    {
        const bool branch_taken_0x293e4c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x293E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293E4Cu;
        // 0x293e50: 0x3c0a0088  lui         $t2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293e4c) {
            ctx->pc = 0x293EA8u;
            goto label_293ea8;
        }
    }
    ctx->pc = 0x293E54u;
    // 0x293e54: 0x8f82f9ac  lw          $v0, -0x654($gp)
    ctx->pc = 0x293e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965676)));
    // 0x293e58: 0x14480005  bne         $v0, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x293E58u;
    {
        const bool branch_taken_0x293e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x293E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293E58u;
        // 0x293e5c: 0x25445d10  addiu       $a0, $t2, 0x5D10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 23824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293e58) {
            ctx->pc = 0x293E70u;
            goto label_293e70;
        }
    }
    ctx->pc = 0x293E60u;
    // 0x293e60: 0x8f82f9b0  lw          $v0, -0x650($gp)
    ctx->pc = 0x293e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965680)));
    // 0x293e64: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x293e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x293e68: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x293E68u;
    {
        const bool branch_taken_0x293e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293E68u;
        // 0x293e6c: 0xaf82f9b0  sw          $v0, -0x650($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293e68) {
            ctx->pc = 0x293EACu;
            goto label_293eac;
        }
    }
    ctx->pc = 0x293E70u;
label_293e70:
    // 0x293e70: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x293e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x293e74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x293e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x293e78: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x293e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x293e7c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x293e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x293e80: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x293e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x293e84: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x293e84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x293e88: 0xaf88f9ac  sw          $t0, -0x654($gp)
    ctx->pc = 0x293e88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965676), GPR_U32(ctx, 8));
    // 0x293e8c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x293e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x293e90: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x293e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x293e94: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x293e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x293e98: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x293e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x293e9c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x293e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x293ea0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x293ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x293ea4: 0xaf83f9b0  sw          $v1, -0x650($gp)
    ctx->pc = 0x293ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965680), GPR_U32(ctx, 3));
label_293ea8:
    // 0x293ea8: 0x25445d10  addiu       $a0, $t2, 0x5D10
    ctx->pc = 0x293ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 23824));
label_293eac:
    // 0x293eac: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x293eacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x293eb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x293eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x293eb4: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x293eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x293eb8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x293eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x293ebc: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x293ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293ec0: 0x8f87f9b0  lw          $a3, -0x650($gp)
    ctx->pc = 0x293ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965680)));
    // 0x293ec4: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x293ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293ec8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x293ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x293ecc: 0xc0a4b6c  jal         func_292DB0
    ctx->pc = 0x293ECCu;
    SET_GPR_U32(ctx, 31, 0x293ED4u);
    ctx->pc = 0x293ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293ECCu;
    // 0x293ed0: 0x9c660000  lwu         $a2, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x292DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x292DB0u, 0x293ECCu, 0x293ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293ED4u;
label_293ed4:
    // 0x293ed4: 0x8f84f9b0  lw          $a0, -0x650($gp)
    ctx->pc = 0x293ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965680)));
    // 0x293ed8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x293ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293edc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x293edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x293ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x293ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293ee4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x293ee4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x293ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x293EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293EE8u;
        // 0x293eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293EF0u;
}
