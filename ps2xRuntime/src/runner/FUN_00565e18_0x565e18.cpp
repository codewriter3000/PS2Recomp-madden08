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

// Function: FUN_00565e18
// Address: 0x565e18 - 0x565e98
void FUN_00565e18_0x565e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565e18_0x565e18");
#endif

    switch (ctx->pc) {
        case 0x565e58u: goto label_565e58;
        default: break;
    }

    ctx->pc = 0x565e18u;

    // 0x565e18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x565e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x565e1c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x565e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x565e20: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x565e20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x565e24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x565e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x565e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x565e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x565e2c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x565E2Cu;
    {
        const bool branch_taken_0x565e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x565E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E2Cu;
        // 0x565e30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565e2c) {
            ctx->pc = 0x565E84u;
            goto label_565e84;
        }
    }
    ctx->pc = 0x565E34u;
    // 0x565e34: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x565e34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x565e38: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x565E38u;
    {
        const bool branch_taken_0x565e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x565E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E38u;
        // 0x565e3c: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565e38) {
            ctx->pc = 0x565E84u;
            goto label_565e84;
        }
    }
    ctx->pc = 0x565E40u;
    // 0x565e40: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x565e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x565e44: 0x2471ce20  addiu       $s1, $v1, -0x31E0
    ctx->pc = 0x565e44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954528));
    // 0x565e48: 0xa060ce20  sb          $zero, -0x31E0($v1)
    ctx->pc = 0x565e48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294954528), (uint8_t)GPR_U32(ctx, 0));
    // 0x565e4c: 0x2450ce08  addiu       $s0, $v0, -0x31F8
    ctx->pc = 0x565e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954504));
    // 0x565e50: 0xc18cd60  jal         func_633580
    ctx->pc = 0x565E50u;
    SET_GPR_U32(ctx, 31, 0x565E58u);
    ctx->pc = 0x565E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565E50u;
    // 0x565e54: 0xa040ce08  sb          $zero, -0x31F8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294954504), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x565E50u, 0x565E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565E58u;
label_565e58:
    // 0x565e58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x565e58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565e5c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x565E5Cu;
    {
        const bool branch_taken_0x565e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x565E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E5Cu;
        // 0x565e60: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565e5c) {
            ctx->pc = 0x565E7Cu;
            goto label_565e7c;
        }
    }
    ctx->pc = 0x565E64u;
    // 0x565e64: 0xa222000a  sb          $v0, 0xA($s1)
    ctx->pc = 0x565e64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x565e68: 0x90630b30  lbu         $v1, 0xB30($v1)
    ctx->pc = 0x565e68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x565e6c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x565E6Cu;
    {
        const bool branch_taken_0x565e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x565E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E6Cu;
        // 0x565e70: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565e6c) {
            ctx->pc = 0x565E80u;
            goto label_565e80;
        }
    }
    ctx->pc = 0x565E74u;
    // 0x565e74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x565E74u;
    {
        const bool branch_taken_0x565e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E74u;
        // 0x565e78: 0xa200000a  sb          $zero, 0xA($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565e74) {
            ctx->pc = 0x565E84u;
            goto label_565e84;
        }
    }
    ctx->pc = 0x565E7Cu;
label_565e7c:
    // 0x565e7c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x565e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_565e80:
    // 0x565e80: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x565e80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
label_565e84:
    // 0x565e84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x565e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x565e88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x565e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x565e90: 0x3e00008  jr          $ra
    ctx->pc = 0x565E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565E90u;
        // 0x565e94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565E98u;
}
