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

// Function: FUN_00238f18
// Address: 0x238f18 - 0x238fa8
void FUN_00238f18_0x238f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238f18_0x238f18");
#endif

    switch (ctx->pc) {
        case 0x238f84u: goto label_238f84;
        case 0x238f8cu: goto label_238f8c;
        default: break;
    }

    ctx->pc = 0x238f18u;

    // 0x238f18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x238f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x238f1c: 0x90a52e84  lbu         $a1, 0x2E84($a1)
    ctx->pc = 0x238f1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x912E84u));
    // 0x238f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x238f24: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x238f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f28: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x238f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x238f2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x238f30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f34: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x238f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x238f38: 0x2ca30005  sltiu       $v1, $a1, 0x5
    ctx->pc = 0x238f38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x238f3c: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x238F3Cu;
    {
        const bool branch_taken_0x238f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F3Cu;
        // 0x238f40: 0xaf87de18  sw          $a3, -0x21E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958616), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f3c) {
            ctx->pc = 0x238F98u;
            goto label_238f98;
        }
    }
    ctx->pc = 0x238F44u;
    // 0x238f44: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x238f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x238f48: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x238f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x238f4c: 0x24429f00  addiu       $v0, $v0, -0x6100
    ctx->pc = 0x238f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942464));
    // 0x238f50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238f54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x238f58: 0x800008  jr          $a0
    ctx->pc = 0x238F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x238F60u: goto label_238f60;
            case 0x238F94u: goto label_238f94;
            case 0x238F98u: goto label_238f98;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238F58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x238F60u;
label_238f60:
    // 0x238f60: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x238f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x238f64: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x238f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x238f68: 0x24420608  addiu       $v0, $v0, 0x608
    ctx->pc = 0x238f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1544));
    // 0x238f6c: 0x24a59e78  addiu       $a1, $a1, -0x6188
    ctx->pc = 0x238f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942328));
    // 0x238f70: 0xa4470004  sh          $a3, 0x4($v0)
    ctx->pc = 0x238f70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x94060Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94060Cu, _value); } while (0);
    // 0x238f74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x238f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238f7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x238F7Cu;
    SET_GPR_U32(ctx, 31, 0x238F84u);
    ctx->pc = 0x238F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238F7Cu;
    // 0x238f80: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x238F7Cu, 0x238F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238F84u;
label_238f84:
    // 0x238f84: 0xc0997b2  jal         func_265EC8
    ctx->pc = 0x238F84u;
    SET_GPR_U32(ctx, 31, 0x238F8Cu);
    ctx->pc = 0x238F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238F84u;
    // 0x238f88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EC8u, 0x238F84u, 0x238F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238F8Cu;
label_238f8c:
    // 0x238f8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x238F8Cu;
    {
        const bool branch_taken_0x238f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238F8Cu;
        // 0x238f90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238f8c) {
            ctx->pc = 0x238F98u;
            goto label_238f98;
        }
    }
    ctx->pc = 0x238F94u;
label_238f94:
    // 0x238f94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x238f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_238f98:
    // 0x238f98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238f9c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x238f9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x238FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238FA0u;
        // 0x238fa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238FA8u;
}
