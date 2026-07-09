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

// Function: sub_005A4E08
// Address: 0x5a4e08 - 0x5a4ea0
void sub_005A4E08_0x5a4e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A4E08_0x5a4e08");
#endif

    switch (ctx->pc) {
        case 0x5a4e38u: goto label_5a4e38;
        case 0x5a4e44u: goto label_5a4e44;
        case 0x5a4e68u: goto label_5a4e68;
        default: break;
    }

    ctx->pc = 0x5a4e08u;

    // 0x5a4e08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a4e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a4e0c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5a4e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5a4e10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5a4e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5a4e14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5a4e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4e18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a4e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a4e1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a4e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a4e20: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5a4e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4e24: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x5a4e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4e28: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x5a4e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a4e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a4e30: 0xc1689ea  jal         func_5A27A8
    ctx->pc = 0x5A4E30u;
    SET_GPR_U32(ctx, 31, 0x5A4E38u);
    ctx->pc = 0x5A4E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4E30u;
    // 0x5a4e34: 0x2446dc48  addiu       $a2, $v0, -0x23B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A27A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A27A8u, 0x5A4E30u, 0x5A4E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4E38u;
label_5a4e38:
    // 0x5a4e38: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x5a4e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5a4e3c: 0xc1689d0  jal         func_5A2740
    ctx->pc = 0x5A4E3Cu;
    SET_GPR_U32(ctx, 31, 0x5A4E44u);
    ctx->pc = 0x5A4E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4E3Cu;
    // 0x5a4e40: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2740u, 0x5A4E3Cu, 0x5A4E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4E44u;
label_5a4e44:
    // 0x5a4e44: 0x24041d68  addiu       $a0, $zero, 0x1D68
    ctx->pc = 0x5a4e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a4e48: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5a4e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5a4e4c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x5a4e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a4e50: 0x2463e748  addiu       $v1, $v1, -0x18B8
    ctx->pc = 0x5a4e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960968));
    // 0x5a4e54: 0x24631cfb  addiu       $v1, $v1, 0x1CFB
    ctx->pc = 0x5a4e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7419));
    // 0x5a4e58: 0x265200ac  addiu       $s2, $s2, 0xAC
    ctx->pc = 0x5a4e58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 172));
    // 0x5a4e5c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5a4e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5a4e60: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x5a4e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a4e64: 0x0  nop
    ctx->pc = 0x5a4e64u;
    // NOP
label_5a4e68:
    // 0x5a4e68: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x5a4e68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5a4e6c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x5a4e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x5a4e70: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x5a4e70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x5a4e74: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x5a4e74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a4e78: 0x0  nop
    ctx->pc = 0x5a4e78u;
    // NOP
    // 0x5a4e7c: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A4E7Cu;
    {
        const bool branch_taken_0x5a4e7c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x5A4E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4E7Cu;
        // 0x5a4e80: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4e7c) {
            ctx->pc = 0x5A4E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a4e68;
        }
    }
    ctx->pc = 0x5A4E84u;
    // 0x5a4e84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a4e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a4e88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a4e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a4e8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5a4e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a4e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a4e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a4e94: 0x3e00008  jr          $ra
    ctx->pc = 0x5A4E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4E94u;
        // 0x5a4e98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A4E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A4E9Cu;
    // 0x5a4e9c: 0x0  nop
    ctx->pc = 0x5a4e9cu;
    // NOP
}
