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

// Function: sub_0067FA00
// Address: 0x67fa00 - 0x67faa0
void sub_0067FA00_0x67fa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FA00_0x67fa00");
#endif

    switch (ctx->pc) {
        case 0x67fa14u: goto label_67fa14;
        case 0x67fa20u: goto label_67fa20;
        case 0x67fa28u: goto label_67fa28;
        case 0x67fa38u: goto label_67fa38;
        case 0x67fa48u: goto label_67fa48;
        case 0x67fa58u: goto label_67fa58;
        case 0x67fa68u: goto label_67fa68;
        case 0x67fa70u: goto label_67fa70;
        case 0x67fa8cu: goto label_67fa8c;
        default: break;
    }

    ctx->pc = 0x67fa00u;

    // 0x67fa00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67fa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67fa04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67fa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67fa08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67fa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67fa0c: 0xc19ff94  jal         func_67FE50
    ctx->pc = 0x67FA0Cu;
    SET_GPR_U32(ctx, 31, 0x67FA14u);
    ctx->pc = 0x67FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FE50u, 0x67FA0Cu, 0x67FA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA14u;
label_67fa14:
    // 0x67fa14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67fa14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67fa18: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x67FA18u;
    SET_GPR_U32(ctx, 31, 0x67FA20u);
    ctx->pc = 0x67FA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FA18u;
    // 0x67fa1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x67FA18u, 0x67FA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA20u;
label_67fa20:
    // 0x67fa20: 0xc19fa2c  jal         func_67E8B0
    ctx->pc = 0x67FA20u;
    SET_GPR_U32(ctx, 31, 0x67FA28u);
    ctx->pc = 0x67FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FA20u;
    // 0x67fa24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E8B0u, 0x67FA20u, 0x67FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA28u;
label_67fa28:
    // 0x67fa28: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67FA28u;
    {
        const bool branch_taken_0x67fa28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67fa28) {
            ctx->pc = 0x67FA50u;
            goto label_67fa50;
        }
    }
    ctx->pc = 0x67FA30u;
    // 0x67fa30: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x67FA30u;
    SET_GPR_U32(ctx, 31, 0x67FA38u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x67FA30u, 0x67FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA38u;
label_67fa38:
    // 0x67fa38: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67FA38u;
    {
        const bool branch_taken_0x67fa38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FA38u;
        // 0x67fa3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fa38) {
            ctx->pc = 0x67FA68u;
            goto label_67fa68;
        }
    }
    ctx->pc = 0x67FA40u;
    // 0x67fa40: 0xc178116  jal         func_5E0458
    ctx->pc = 0x67FA40u;
    SET_GPR_U32(ctx, 31, 0x67FA48u);
    ctx->pc = 0x67FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FA40u;
    // 0x67fa44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x67FA40u, 0x67FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA48u;
label_67fa48:
    // 0x67fa48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x67FA48u;
    {
        const bool branch_taken_0x67fa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fa48) {
            ctx->pc = 0x67FA68u;
            goto label_67fa68;
        }
    }
    ctx->pc = 0x67FA50u;
label_67fa50:
    // 0x67fa50: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x67FA50u;
    SET_GPR_U32(ctx, 31, 0x67FA58u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x67FA50u, 0x67FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA58u;
label_67fa58:
    // 0x67fa58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67FA58u;
    {
        const bool branch_taken_0x67fa58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FA58u;
        // 0x67fa5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fa58) {
            ctx->pc = 0x67FA68u;
            goto label_67fa68;
        }
    }
    ctx->pc = 0x67FA60u;
    // 0x67fa60: 0xc178116  jal         func_5E0458
    ctx->pc = 0x67FA60u;
    SET_GPR_U32(ctx, 31, 0x67FA68u);
    ctx->pc = 0x67FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FA60u;
    // 0x67fa64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x67FA60u, 0x67FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA68u;
label_67fa68:
    // 0x67fa68: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x67FA68u;
    SET_GPR_U32(ctx, 31, 0x67FA70u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x67FA68u, 0x67FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA70u;
label_67fa70:
    // 0x67fa70: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67FA70u;
    {
        const bool branch_taken_0x67fa70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FA70u;
        // 0x67fa74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fa70) {
            ctx->pc = 0x67FA90u;
            goto label_67fa90;
        }
    }
    ctx->pc = 0x67FA78u;
    // 0x67fa78: 0x8f85a61c  lw          $a1, -0x59E4($gp)
    ctx->pc = 0x67fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fa7c: 0x3c045354  lui         $a0, 0x5354
    ctx->pc = 0x67fa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21332 << 16));
    // 0x67fa80: 0x34844347  ori         $a0, $a0, 0x4347
    ctx->pc = 0x67fa80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17223);
    // 0x67fa84: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x67FA84u;
    SET_GPR_U32(ctx, 31, 0x67FA8Cu);
    ctx->pc = 0x67FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FA84u;
    // 0x67fa88: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x67FA84u, 0x67FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FA8Cu;
label_67fa8c:
    // 0x67fa8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67fa8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_67fa90:
    // 0x67fa90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fa90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67fa94: 0x3e00008  jr          $ra
    ctx->pc = 0x67FA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FA94u;
        // 0x67fa98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FA9Cu;
    // 0x67fa9c: 0x0  nop
    ctx->pc = 0x67fa9cu;
    // NOP
}
