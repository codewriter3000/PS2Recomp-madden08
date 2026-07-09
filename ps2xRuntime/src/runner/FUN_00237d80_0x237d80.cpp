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

// Function: FUN_00237d80
// Address: 0x237d80 - 0x237e08
void FUN_00237d80_0x237d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00237d80_0x237d80");
#endif

    switch (ctx->pc) {
        case 0x237da8u: goto label_237da8;
        case 0x237dc0u: goto label_237dc0;
        case 0x237dd4u: goto label_237dd4;
        case 0x237ddcu: goto label_237ddc;
        case 0x237decu: goto label_237dec;
        default: break;
    }

    ctx->pc = 0x237d80u;

    // 0x237d80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x237d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x237d84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x237d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x237d88: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x237d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x237d8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x237d8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x237d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x237d94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x237d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x237d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x237d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237da0: 0xc11c366  jal         func_470D98
    ctx->pc = 0x237DA0u;
    SET_GPR_U32(ctx, 31, 0x237DA8u);
    ctx->pc = 0x237DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237DA0u;
    // 0x237da4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x237DA0u, 0x237DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DA8u;
label_237da8:
    // 0x237da8: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x237da8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x237dac: 0x1053000f  beq         $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x237DACu;
    {
        const bool branch_taken_0x237dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x237DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DACu;
        // 0x237db0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237dac) {
            ctx->pc = 0x237DECu;
            goto label_237dec;
        }
    }
    ctx->pc = 0x237DB4u;
    // 0x237db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x237db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237db8: 0xc11c37a  jal         func_470DE8
    ctx->pc = 0x237DB8u;
    SET_GPR_U32(ctx, 31, 0x237DC0u);
    ctx->pc = 0x237DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237DB8u;
    // 0x237dbc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470DE8u, 0x237DB8u, 0x237DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DC0u;
label_237dc0:
    // 0x237dc0: 0x1053000a  beq         $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x237DC0u;
    {
        const bool branch_taken_0x237dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x237DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DC0u;
        // 0x237dc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237dc0) {
            ctx->pc = 0x237DECu;
            goto label_237dec;
        }
    }
    ctx->pc = 0x237DC8u;
    // 0x237dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x237dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237dcc: 0xc11c3c6  jal         func_470F18
    ctx->pc = 0x237DCCu;
    SET_GPR_U32(ctx, 31, 0x237DD4u);
    ctx->pc = 0x237DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237DCCu;
    // 0x237dd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470F18u, 0x237DCCu, 0x237DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DD4u;
label_237dd4:
    // 0x237dd4: 0xc11c402  jal         func_471008
    ctx->pc = 0x237DD4u;
    SET_GPR_U32(ctx, 31, 0x237DDCu);
    ctx->pc = 0x237DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237DD4u;
    // 0x237dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x237DD4u, 0x237DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DDCu;
label_237ddc:
    // 0x237ddc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x237DDCu;
    {
        const bool branch_taken_0x237ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237ddc) {
            ctx->pc = 0x237DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237DDCu;
            // 0x237de0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237DF0u;
            goto label_237df0;
        }
    }
    ctx->pc = 0x237DE4u;
    // 0x237de4: 0xc11c314  jal         func_470C50
    ctx->pc = 0x237DE4u;
    SET_GPR_U32(ctx, 31, 0x237DECu);
    ctx->pc = 0x237DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237DE4u;
    // 0x237de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470C50u, 0x237DE4u, 0x237DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237DECu;
label_237dec:
    // 0x237dec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x237decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_237df0:
    // 0x237df0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x237df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237df4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x237df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237df8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x237df8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237e00: 0x3e00008  jr          $ra
    ctx->pc = 0x237E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E00u;
        // 0x237e04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237E08u;
}
