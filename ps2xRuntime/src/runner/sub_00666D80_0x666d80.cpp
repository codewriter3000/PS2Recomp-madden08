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

// Function: sub_00666D80
// Address: 0x666d80 - 0x666e28
void sub_00666D80_0x666d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00666D80_0x666d80");
#endif

    switch (ctx->pc) {
        case 0x666dacu: goto label_666dac;
        case 0x666df8u: goto label_666df8;
        case 0x666e10u: goto label_666e10;
        default: break;
    }

    ctx->pc = 0x666d80u;

    // 0x666d80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x666d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x666d84: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x666d88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x666d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x666d8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666d90: 0x24a52ed8  addiu       $a1, $a1, 0x2ED8
    ctx->pc = 0x666d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11992));
    // 0x666d94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x666d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666d98: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x666d98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x666d9c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x666d9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x666da0: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x666da0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x666da4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666DA4u;
    SET_GPR_U32(ctx, 31, 0x666DACu);
    ctx->pc = 0x666DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666DA4u;
    // 0x666da8: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666DA4u, 0x666DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666DACu;
label_666dac:
    // 0x666dac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x666dacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666db0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x666DB0u;
    {
        const bool branch_taken_0x666db0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x666DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666DB0u;
        // 0x666db4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666db0) {
            ctx->pc = 0x666E18u;
            goto label_666e18;
        }
    }
    ctx->pc = 0x666DB8u;
    // 0x666db8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x666db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666dbc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x666dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x666dc0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x666dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x666dc4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x666DC4u;
    {
        const bool branch_taken_0x666dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666DC4u;
        // 0x666dc8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666dc4) {
            ctx->pc = 0x666E1Cu;
            goto label_666e1c;
        }
    }
    ctx->pc = 0x666DCCu;
    // 0x666dcc: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x666dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x666dd0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x666dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x666dd4: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x666dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x666dd8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x666DD8u;
    {
        const bool branch_taken_0x666dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666DD8u;
        // 0x666ddc: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666dd8) {
            ctx->pc = 0x666E08u;
            goto label_666e08;
        }
    }
    ctx->pc = 0x666DE0u;
    // 0x666de0: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x666de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x666de4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x666DE4u;
    {
        const bool branch_taken_0x666de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666DE4u;
        // 0x666de8: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666de4) {
            ctx->pc = 0x666E08u;
            goto label_666e08;
        }
    }
    ctx->pc = 0x666DECu;
    // 0x666dec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666df0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x666DF0u;
    SET_GPR_U32(ctx, 31, 0x666DF8u);
    ctx->pc = 0x666DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666DF0u;
    // 0x666df4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x666DF0u, 0x666DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666DF8u;
label_666df8:
    // 0x666df8: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x666df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x666dfc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x666DFCu;
    {
        const bool branch_taken_0x666dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666DFCu;
        // 0x666e00: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666dfc) {
            ctx->pc = 0x666E08u;
            goto label_666e08;
        }
    }
    ctx->pc = 0x666E04u;
    // 0x666e04: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x666e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_666e08:
    // 0x666e08: 0xc06cea8  jal         func_1B3AA0
    ctx->pc = 0x666E08u;
    SET_GPR_U32(ctx, 31, 0x666E10u);
    ctx->pc = 0x666E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666E08u;
    // 0x666e0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3AA0u, 0x666E08u, 0x666E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666E10u;
label_666e10:
    // 0x666e10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x666e10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666e14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x666e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_666e18:
    // 0x666e18: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x666e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_666e1c:
    // 0x666e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x666E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666E1Cu;
        // 0x666e20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666E24u;
    // 0x666e24: 0x0  nop
    ctx->pc = 0x666e24u;
    // NOP
}
