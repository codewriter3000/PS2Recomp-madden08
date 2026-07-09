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

// Function: sub_00678D98
// Address: 0x678d98 - 0x678e78
void sub_00678D98_0x678d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678D98_0x678d98");
#endif

    switch (ctx->pc) {
        case 0x678dc4u: goto label_678dc4;
        case 0x678dd4u: goto label_678dd4;
        case 0x678ddcu: goto label_678ddc;
        case 0x678de4u: goto label_678de4;
        case 0x678decu: goto label_678dec;
        case 0x678df4u: goto label_678df4;
        case 0x678dfcu: goto label_678dfc;
        case 0x678e44u: goto label_678e44;
        case 0x678e54u: goto label_678e54;
        default: break;
    }

    ctx->pc = 0x678d98u;

    // 0x678d98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x678d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x678d9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x678d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x678da0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x678da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x678da4: 0x3c130093  lui         $s3, 0x93
    ctx->pc = 0x678da4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)147 << 16));
    // 0x678da8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x678da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x678dac: 0x26702fec  addiu       $s0, $s3, 0x2FEC
    ctx->pc = 0x678dacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 12268));
    // 0x678db0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x678db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x678db4: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x678db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x678db8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x678db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x678dbc: 0xc19e35a  jal         func_678D68
    ctx->pc = 0x678DBCu;
    SET_GPR_U32(ctx, 31, 0x678DC4u);
    ctx->pc = 0x678DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678DBCu;
    // 0x678dc0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678D68u, 0x678DBCu, 0x678DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678DC4u;
label_678dc4:
    // 0x678dc4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x678DC4u;
    {
        const bool branch_taken_0x678dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x678dc4) {
            ctx->pc = 0x678E4Cu;
            goto label_678e4c;
        }
    }
    ctx->pc = 0x678DCCu;
    // 0x678dcc: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x678DCCu;
    SET_GPR_U32(ctx, 31, 0x678DD4u);
    ctx->pc = 0x678DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678DCCu;
    // 0x678dd0: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x678DCCu, 0x678DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678DD4u;
label_678dd4:
    // 0x678dd4: 0xc19e214  jal         func_678850
    ctx->pc = 0x678DD4u;
    SET_GPR_U32(ctx, 31, 0x678DDCu);
    ctx->pc = 0x678850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678850u, 0x678DD4u, 0x678DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678DDCu;
label_678ddc:
    // 0x678ddc: 0xc19e224  jal         func_678890
    ctx->pc = 0x678DDCu;
    SET_GPR_U32(ctx, 31, 0x678DE4u);
    ctx->pc = 0x678890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678890u, 0x678DDCu, 0x678DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678DE4u;
label_678de4:
    // 0x678de4: 0xc19e244  jal         func_678910
    ctx->pc = 0x678DE4u;
    SET_GPR_U32(ctx, 31, 0x678DECu);
    ctx->pc = 0x678910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678910u, 0x678DE4u, 0x678DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678DECu;
label_678dec:
    // 0x678dec: 0xc19e27a  jal         func_6789E8
    ctx->pc = 0x678DECu;
    SET_GPR_U32(ctx, 31, 0x678DF4u);
    ctx->pc = 0x6789E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6789E8u, 0x678DECu, 0x678DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678DF4u;
label_678df4:
    // 0x678df4: 0xc19e2be  jal         func_678AF8
    ctx->pc = 0x678DF4u;
    SET_GPR_U32(ctx, 31, 0x678DFCu);
    ctx->pc = 0x678AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678AF8u, 0x678DF4u, 0x678DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678DFCu;
label_678dfc:
    // 0x678dfc: 0x8e2d0008  lw          $t5, 0x8($s1)
    ctx->pc = 0x678dfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x678e00: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678e04: 0x8e0c0014  lw          $t4, 0x14($s0)
    ctx->pc = 0x678e04u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x678e08: 0x24a579c0  addiu       $a1, $a1, 0x79C0
    ctx->pc = 0x678e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31168));
    // 0x678e0c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x678e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x678e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678e14: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x678e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x678e18: 0x8e0b0008  lw          $t3, 0x8($s0)
    ctx->pc = 0x678e18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x678e1c: 0x8e06fffc  lw          $a2, -0x4($s0)
    ctx->pc = 0x678e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x678e20: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x678e20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x678e24: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x678e24u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x678e28: 0x8e0a0004  lw          $t2, 0x4($s0)
    ctx->pc = 0x678e28u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x678e2c: 0x8e682fec  lw          $t0, 0x2FEC($s3)
    ctx->pc = 0x678e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12268)));
    // 0x678e30: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x678e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x678e34: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x678e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x678e38: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x678e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x678e3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678E3Cu;
    SET_GPR_U32(ctx, 31, 0x678E44u);
    ctx->pc = 0x678E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678E3Cu;
    // 0x678e40: 0xafad0018  sw          $t5, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678E3Cu, 0x678E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678E44u;
label_678e44:
    // 0x678e44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x678E44u;
    {
        const bool branch_taken_0x678e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678E44u;
        // 0x678e48: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678e44) {
            ctx->pc = 0x678E54u;
            goto label_678e54;
        }
    }
    ctx->pc = 0x678E4Cu;
label_678e4c:
    // 0x678e4c: 0xc19e18a  jal         func_678628
    ctx->pc = 0x678E4Cu;
    SET_GPR_U32(ctx, 31, 0x678E54u);
    ctx->pc = 0x678628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678628u, 0x678E4Cu, 0x678E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678E54u;
label_678e54:
    // 0x678e54: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x678e54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678e58: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x678e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x678e5c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x678e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x678e60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x678e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x678e64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x678e64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x678e68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x678e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x678E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678E6Cu;
        // 0x678e70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678E74u;
    // 0x678e74: 0x0  nop
    ctx->pc = 0x678e74u;
    // NOP
}
