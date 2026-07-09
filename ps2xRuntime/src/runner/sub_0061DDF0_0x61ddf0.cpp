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

// Function: sub_0061DDF0
// Address: 0x61ddf0 - 0x61de70
void sub_0061DDF0_0x61ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061DDF0_0x61ddf0");
#endif

    switch (ctx->pc) {
        case 0x61de04u: goto label_61de04;
        case 0x61de34u: goto label_61de34;
        case 0x61de40u: goto label_61de40;
        case 0x61de54u: goto label_61de54;
        default: break;
    }

    ctx->pc = 0x61ddf0u;

    // 0x61ddf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61ddf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61ddf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61ddf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ddf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ddfc: 0xc187750  jal         func_61DD40
    ctx->pc = 0x61DDFCu;
    SET_GPR_U32(ctx, 31, 0x61DE04u);
    ctx->pc = 0x61DE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DDFCu;
    // 0x61de00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x61DDFCu, 0x61DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DE04u;
label_61de04:
    // 0x61de04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61de04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61de08: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x61de08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x61de0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x61DE0Cu;
    {
        const bool branch_taken_0x61de0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DE0Cu;
        // 0x61de10: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61de0c) {
            ctx->pc = 0x61DE58u;
            goto label_61de58;
        }
    }
    ctx->pc = 0x61DE14u;
    // 0x61de14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61de14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x61de18: 0x24421310  addiu       $v0, $v0, 0x1310
    ctx->pc = 0x61de18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4880));
    // 0x61de1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61de1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61de20: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61de20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61de24: 0x800008  jr          $a0
    ctx->pc = 0x61DE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61DE2Cu: goto label_61de2c;
            case 0x61DE58u: goto label_61de58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DE24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61DE2Cu;
label_61de2c:
    // 0x61de2c: 0xc187908  jal         func_61E420
    ctx->pc = 0x61DE2Cu;
    SET_GPR_U32(ctx, 31, 0x61DE34u);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x61DE2Cu, 0x61DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DE34u;
label_61de34:
    // 0x61de34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61de34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61de38: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x61DE38u;
    SET_GPR_U32(ctx, 31, 0x61DE40u);
    ctx->pc = 0x61DE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DE38u;
    // 0x61de3c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x61DE38u, 0x61DE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DE40u;
label_61de40:
    // 0x61de40: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x61de40u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x61de44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x61de44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61de48: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x61de48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x61de4c: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x61DE4Cu;
    SET_GPR_U32(ctx, 31, 0x61DE54u);
    ctx->pc = 0x61DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DE4Cu;
    // 0x61de50: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x61DE4Cu, 0x61DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DE54u;
label_61de54:
    // 0x61de54: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x61de54u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_61de58:
    // 0x61de58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61de58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61de5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61de5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61de60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61de60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61de64: 0x3e00008  jr          $ra
    ctx->pc = 0x61DE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DE64u;
        // 0x61de68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DE6Cu;
    // 0x61de6c: 0x0  nop
    ctx->pc = 0x61de6cu;
    // NOP
}
