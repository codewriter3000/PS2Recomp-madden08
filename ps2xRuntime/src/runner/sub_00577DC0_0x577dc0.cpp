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

// Function: sub_00577DC0
// Address: 0x577dc0 - 0x577f08
void sub_00577DC0_0x577dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00577DC0_0x577dc0");
#endif

    switch (ctx->pc) {
        case 0x577df4u: goto label_577df4;
        case 0x577e04u: goto label_577e04;
        case 0x577e10u: goto label_577e10;
        case 0x577e1cu: goto label_577e1c;
        case 0x577e28u: goto label_577e28;
        case 0x577e34u: goto label_577e34;
        case 0x577e40u: goto label_577e40;
        case 0x577e48u: goto label_577e48;
        case 0x577e58u: goto label_577e58;
        case 0x577e64u: goto label_577e64;
        case 0x577e70u: goto label_577e70;
        case 0x577e78u: goto label_577e78;
        case 0x577e84u: goto label_577e84;
        case 0x577e90u: goto label_577e90;
        case 0x577ed0u: goto label_577ed0;
        default: break;
    }

    ctx->pc = 0x577dc0u;

    // 0x577dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x577dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x577dc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x577dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x577dc8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x577dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x577dcc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x577dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577dd0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x577dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x577dd4: 0x26500020  addiu       $s0, $s2, 0x20
    ctx->pc = 0x577dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x577dd8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x577dd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ddc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x577ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x577de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577de4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577de8: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x577de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x577dec: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x577DECu;
    SET_GPR_U32(ctx, 31, 0x577DF4u);
    ctx->pc = 0x577DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577DECu;
    // 0x577df0: 0x265100a0  addiu       $s1, $s2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x577DECu, 0x577DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577DF4u;
label_577df4:
    // 0x577df4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x577df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577df8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577dfc: 0xc2061a2  jal         func_818688
    ctx->pc = 0x577DFCu;
    SET_GPR_U32(ctx, 31, 0x577E04u);
    ctx->pc = 0x577E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577DFCu;
    // 0x577e00: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x577DFCu, 0x577E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E04u;
label_577e04:
    // 0x577e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577e08: 0xc205f46  jal         func_817D18
    ctx->pc = 0x577E08u;
    SET_GPR_U32(ctx, 31, 0x577E10u);
    ctx->pc = 0x577E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E08u;
    // 0x577e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x577E08u, 0x577E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E10u;
label_577e10:
    // 0x577e10: 0x8e450120  lw          $a1, 0x120($s2)
    ctx->pc = 0x577e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 288)));
    // 0x577e14: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x577E14u;
    SET_GPR_U32(ctx, 31, 0x577E1Cu);
    ctx->pc = 0x577E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E14u;
    // 0x577e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x577E14u, 0x577E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E1Cu;
label_577e1c:
    // 0x577e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577e20: 0xc2061dc  jal         func_818770
    ctx->pc = 0x577E20u;
    SET_GPR_U32(ctx, 31, 0x577E28u);
    ctx->pc = 0x577E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E20u;
    // 0x577e24: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x577E20u, 0x577E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E28u;
label_577e28:
    // 0x577e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577e2c: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x577E2Cu;
    SET_GPR_U32(ctx, 31, 0x577E34u);
    ctx->pc = 0x577E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E2Cu;
    // 0x577e30: 0x24050101  addiu       $a1, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x577E2Cu, 0x577E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E34u;
label_577e34:
    // 0x577e34: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x577e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x577e38: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x577E38u;
    SET_GPR_U32(ctx, 31, 0x577E40u);
    ctx->pc = 0x577E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E38u;
    // 0x577e3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x577E38u, 0x577E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E40u;
label_577e40:
    // 0x577e40: 0xc2061a0  jal         func_818680
    ctx->pc = 0x577E40u;
    SET_GPR_U32(ctx, 31, 0x577E48u);
    ctx->pc = 0x577E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E40u;
    // 0x577e44: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x577E40u, 0x577E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E48u;
label_577e48:
    // 0x577e48: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x577e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577e4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x577e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577e50: 0xc2061a2  jal         func_818688
    ctx->pc = 0x577E50u;
    SET_GPR_U32(ctx, 31, 0x577E58u);
    ctx->pc = 0x577E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E50u;
    // 0x577e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x577E50u, 0x577E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E58u;
label_577e58:
    // 0x577e58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577e5c: 0xc205f46  jal         func_817D18
    ctx->pc = 0x577E5Cu;
    SET_GPR_U32(ctx, 31, 0x577E64u);
    ctx->pc = 0x577E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E5Cu;
    // 0x577e60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x577E5Cu, 0x577E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E64u;
label_577e64:
    // 0x577e64: 0x8e450120  lw          $a1, 0x120($s2)
    ctx->pc = 0x577e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 288)));
    // 0x577e68: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x577E68u;
    SET_GPR_U32(ctx, 31, 0x577E70u);
    ctx->pc = 0x577E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E68u;
    // 0x577e6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x577E68u, 0x577E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E70u;
label_577e70:
    // 0x577e70: 0xc2061a0  jal         func_818680
    ctx->pc = 0x577E70u;
    SET_GPR_U32(ctx, 31, 0x577E78u);
    ctx->pc = 0x577E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E70u;
    // 0x577e74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x577E70u, 0x577E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E78u;
label_577e78:
    // 0x577e78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577e7c: 0xc2061dc  jal         func_818770
    ctx->pc = 0x577E7Cu;
    SET_GPR_U32(ctx, 31, 0x577E84u);
    ctx->pc = 0x577E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E7Cu;
    // 0x577e80: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x577E7Cu, 0x577E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E84u;
label_577e84:
    // 0x577e84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577e88: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x577E88u;
    SET_GPR_U32(ctx, 31, 0x577E90u);
    ctx->pc = 0x577E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577E88u;
    // 0x577e8c: 0x24050103  addiu       $a1, $zero, 0x103 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x577E88u, 0x577E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577E90u;
label_577e90:
    // 0x577e90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x577e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x577e94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x577e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x577e98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x577e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577e9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x577e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x577EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577EA4u;
        // 0x577ea8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577EACu;
    // 0x577eac: 0x0  nop
    ctx->pc = 0x577eacu;
    // NOP
    // 0x577eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x577eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x577eb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x577eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x577eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x577eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x577ebc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x577ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577ec4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x577ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ec8: 0xc20636c  jal         func_818DB0
    ctx->pc = 0x577EC8u;
    SET_GPR_U32(ctx, 31, 0x577ED0u);
    ctx->pc = 0x577ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577EC8u;
    // 0x577ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818DB0u, 0x577EC8u, 0x577ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577ED0u;
label_577ed0:
    // 0x577ed0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x577ED0u;
    {
        const bool branch_taken_0x577ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577ED0u;
        // 0x577ed4: 0x8f8392f4  lw          $v1, -0x6D0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577ed0) {
            ctx->pc = 0x577EE4u;
            goto label_577ee4;
        }
    }
    ctx->pc = 0x577ED8u;
    // 0x577ed8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x577ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x577edc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x577EDCu;
    {
        const bool branch_taken_0x577edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x577EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577EDCu;
        // 0x577ee0: 0xae300120  sw          $s0, 0x120($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 288), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577edc) {
            ctx->pc = 0x577EECu;
            goto label_577eec;
        }
    }
    ctx->pc = 0x577EE4u;
label_577ee4:
    // 0x577ee4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x577ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x577ee8: 0xae200120  sw          $zero, 0x120($s1)
    ctx->pc = 0x577ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 288), GPR_U32(ctx, 0));
label_577eec:
    // 0x577eec: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x577eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x577ef0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x577ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x577ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577efc: 0x3e00008  jr          $ra
    ctx->pc = 0x577EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577EFCu;
        // 0x577f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577F04u;
    // 0x577f04: 0x0  nop
    ctx->pc = 0x577f04u;
    // NOP
}
