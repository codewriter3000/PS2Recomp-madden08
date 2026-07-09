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

// Function: sub_00524E58
// Address: 0x524e58 - 0x524f00
void sub_00524E58_0x524e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00524E58_0x524e58");
#endif

    switch (ctx->pc) {
        case 0x524e74u: goto label_524e74;
        case 0x524ea8u: goto label_524ea8;
        case 0x524ed0u: goto label_524ed0;
        default: break;
    }

    ctx->pc = 0x524e58u;

    // 0x524e58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x524e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x524e5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x524e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x524e60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x524e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x524e64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x524e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x524e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524e6c: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x524E6Cu;
    SET_GPR_U32(ctx, 31, 0x524E74u);
    ctx->pc = 0x524E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524E6Cu;
    // 0x524e70: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x524E6Cu, 0x524E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524E74u;
label_524e74:
    // 0x524e74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x524e74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524e78: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x524E78u;
    {
        const bool branch_taken_0x524e78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x524E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524E78u;
        // 0x524e7c: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524e78) {
            ctx->pc = 0x524EE4u;
            goto label_524ee4;
        }
    }
    ctx->pc = 0x524E80u;
    // 0x524e80: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x524e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x524e84: 0x2442b368  addiu       $v0, $v0, -0x4C98
    ctx->pc = 0x524e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947688));
    // 0x524e88: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x524e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x524e8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x524e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x524e90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x524e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x524e94: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x524E94u;
    {
        const bool branch_taken_0x524e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524E94u;
        // 0x524e98: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524e94) {
            ctx->pc = 0x524EA0u;
            goto label_524ea0;
        }
    }
    ctx->pc = 0x524E9Cu;
    // 0x524e9c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x524e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_524ea0:
    // 0x524ea0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x524EA0u;
    SET_GPR_U32(ctx, 31, 0x524EA8u);
    ctx->pc = 0x524EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524EA0u;
    // 0x524ea4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x524EA0u, 0x524EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524EA8u;
label_524ea8:
    // 0x524ea8: 0x2410002c  addiu       $s0, $zero, 0x2C
    ctx->pc = 0x524ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x524eac: 0x8f838d48  lw          $v1, -0x72B8($gp)
    ctx->pc = 0x524eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524eb0: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x524eb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x524eb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x524eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x524eb8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x524eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x524ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x524ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524ec0: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x524ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x524ec4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x524ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x524ec8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x524EC8u;
    SET_GPR_U32(ctx, 31, 0x524ED0u);
    ctx->pc = 0x524ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524EC8u;
    // 0x524ecc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x524EC8u, 0x524ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524ED0u;
label_524ed0:
    // 0x524ed0: 0x8f838d48  lw          $v1, -0x72B8($gp)
    ctx->pc = 0x524ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x524ed4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x524ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x524ed8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x524ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x524edc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x524edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x524ee0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x524ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_524ee4:
    // 0x524ee4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x524ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524ee8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x524ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x524eec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x524eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x524ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x524EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524EF4u;
        // 0x524ef8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524EFCu;
    // 0x524efc: 0x0  nop
    ctx->pc = 0x524efcu;
    // NOP
}
