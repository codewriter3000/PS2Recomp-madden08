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

// Function: sub_00584F98
// Address: 0x584f98 - 0x5851a8
void sub_00584F98_0x584f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00584F98_0x584f98");
#endif

    switch (ctx->pc) {
        case 0x584fdcu: goto label_584fdc;
        case 0x584fe8u: goto label_584fe8;
        case 0x584ff4u: goto label_584ff4;
        case 0x585024u: goto label_585024;
        case 0x585040u: goto label_585040;
        case 0x58505cu: goto label_58505c;
        case 0x585078u: goto label_585078;
        case 0x585094u: goto label_585094;
        case 0x5850b0u: goto label_5850b0;
        case 0x5850ccu: goto label_5850cc;
        case 0x5850e8u: goto label_5850e8;
        case 0x5850f8u: goto label_5850f8;
        case 0x585108u: goto label_585108;
        case 0x585118u: goto label_585118;
        case 0x585128u: goto label_585128;
        case 0x585160u: goto label_585160;
        case 0x585170u: goto label_585170;
        default: break;
    }

    ctx->pc = 0x584f98u;

    // 0x584f98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x584f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x584f9c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x584f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x584fa0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x584fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x584fa4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x584fa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584fa8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x584fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x584fac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x584facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584fb0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x584fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x584fb4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x584fb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584fb8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x584fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x584fbc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x584fbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584fc0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x584fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x584fc4: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x584fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x584fc8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x584fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x584fcc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x584fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x584fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x584fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x584fd4: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584FD4u;
    SET_GPR_U32(ctx, 31, 0x584FDCu);
    ctx->pc = 0x584FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584FD4u;
    // 0x584fd8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584FD4u, 0x584FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584FDCu;
label_584fdc:
    // 0x584fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584fe0: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584FE0u;
    SET_GPR_U32(ctx, 31, 0x584FE8u);
    ctx->pc = 0x584FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584FE0u;
    // 0x584fe4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584FE0u, 0x584FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584FE8u;
label_584fe8:
    // 0x584fe8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x584fe8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584fec: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584FECu;
    SET_GPR_U32(ctx, 31, 0x584FF4u);
    ctx->pc = 0x584FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584FECu;
    // 0x584ff0: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584FECu, 0x584FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584FF4u;
label_584ff4:
    // 0x584ff4: 0x1280005f  beqz        $s4, . + 4 + (0x5F << 2)
    ctx->pc = 0x584FF4u;
    {
        const bool branch_taken_0x584ff4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x584FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584FF4u;
        // 0x584ff8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584ff4) {
            ctx->pc = 0x585174u;
            goto label_585174;
        }
    }
    ctx->pc = 0x584FFCu;
    // 0x584ffc: 0x1260005d  beqz        $s3, . + 4 + (0x5D << 2)
    ctx->pc = 0x584FFCu;
    {
        const bool branch_taken_0x584ffc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x585000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584FFCu;
        // 0x585000: 0x26b00730  addiu       $s0, $s5, 0x730 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584ffc) {
            ctx->pc = 0x585174u;
            goto label_585174;
        }
    }
    ctx->pc = 0x585004u;
    // 0x585004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x585004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x585008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58500c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58500cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585010: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x585010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585014: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x585014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585018: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x585018u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58501c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58501Cu;
    SET_GPR_U32(ctx, 31, 0x585024u);
    ctx->pc = 0x585020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58501Cu;
    // 0x585020: 0x26b1046c  addiu       $s1, $s5, 0x46C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 1132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58501Cu, 0x585024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585024u;
label_585024:
    // 0x585024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x585024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585028: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x585028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58502c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58502cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585030: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x585030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585034: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x585034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585038: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x585038u;
    SET_GPR_U32(ctx, 31, 0x585040u);
    ctx->pc = 0x58503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585038u;
    // 0x58503c: 0x2e0482d  daddu       $t1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x585038u, 0x585040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585040u;
label_585040:
    // 0x585040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x585040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585044: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x585044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x585048: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x585048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58504c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x58504cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585050: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x585050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585054: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x585054u;
    SET_GPR_U32(ctx, 31, 0x58505Cu);
    ctx->pc = 0x585058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585054u;
    // 0x585058: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x585054u, 0x58505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58505Cu;
label_58505c:
    // 0x58505c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x58505cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x585060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585064: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x585064u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585068: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x585068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58506c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58506cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585070: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x585070u;
    SET_GPR_U32(ctx, 31, 0x585078u);
    ctx->pc = 0x585074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585070u;
    // 0x585074: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x585070u, 0x585078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585078u;
label_585078:
    // 0x585078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x585078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58507c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58507cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585080: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x585080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x585084: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x585084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x585088: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x585088u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58508c: 0xc205090  jal         func_814240
    ctx->pc = 0x58508Cu;
    SET_GPR_U32(ctx, 31, 0x585094u);
    ctx->pc = 0x585090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58508Cu;
    // 0x585090: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x58508Cu, 0x585094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585094u;
label_585094:
    // 0x585094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x585094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585098: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x585098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58509c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x58509cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5850a0: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x5850a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5850a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5850a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850a8: 0xc205090  jal         func_814240
    ctx->pc = 0x5850A8u;
    SET_GPR_U32(ctx, 31, 0x5850B0u);
    ctx->pc = 0x5850ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5850A8u;
    // 0x5850ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x5850A8u, 0x5850B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5850B0u;
label_5850b0:
    // 0x5850b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5850b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850b4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5850b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5850b8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x5850b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5850bc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x5850bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5850c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5850c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850c4: 0xc205090  jal         func_814240
    ctx->pc = 0x5850C4u;
    SET_GPR_U32(ctx, 31, 0x5850CCu);
    ctx->pc = 0x5850C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5850C4u;
    // 0x5850c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x5850C4u, 0x5850CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5850CCu;
label_5850cc:
    // 0x5850cc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x5850ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5850d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5850d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5850d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5850d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5850dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5850e0: 0xc205090  jal         func_814240
    ctx->pc = 0x5850E0u;
    SET_GPR_U32(ctx, 31, 0x5850E8u);
    ctx->pc = 0x5850E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5850E0u;
    // 0x5850e4: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x5850E0u, 0x5850E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5850E8u;
label_5850e8:
    // 0x5850e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5850e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5850ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850f0: 0xc204702  jal         func_811C08
    ctx->pc = 0x5850F0u;
    SET_GPR_U32(ctx, 31, 0x5850F8u);
    ctx->pc = 0x5850F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5850F0u;
    // 0x5850f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5850F0u, 0x5850F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5850F8u;
label_5850f8:
    // 0x5850f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5850f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5850fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5850fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585100: 0xc204702  jal         func_811C08
    ctx->pc = 0x585100u;
    SET_GPR_U32(ctx, 31, 0x585108u);
    ctx->pc = 0x585104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585100u;
    // 0x585104: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x585100u, 0x585108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585108u;
label_585108:
    // 0x585108: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x585108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58510c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x58510cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x585110: 0xc204702  jal         func_811C08
    ctx->pc = 0x585110u;
    SET_GPR_U32(ctx, 31, 0x585118u);
    ctx->pc = 0x585114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585110u;
    // 0x585114: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x585110u, 0x585118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585118u;
label_585118:
    // 0x585118: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x585118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58511c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x58511cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x585120: 0xc204702  jal         func_811C08
    ctx->pc = 0x585120u;
    SET_GPR_U32(ctx, 31, 0x585128u);
    ctx->pc = 0x585124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585120u;
    // 0x585124: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x585120u, 0x585128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585128u;
label_585128:
    // 0x585128: 0x6c00006  bltz        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x585128u;
    {
        const bool branch_taken_0x585128 = (GPR_S32(ctx, 22) < 0);
        ctx->pc = 0x58512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585128u;
        // 0x58512c: 0x2ac20004  slti        $v0, $s6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x585128) {
            ctx->pc = 0x585144u;
            goto label_585144;
        }
    }
    ctx->pc = 0x585130u;
    // 0x585130: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x585130u;
    {
        const bool branch_taken_0x585130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x585134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585130u;
        // 0x585134: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585130) {
            ctx->pc = 0x585174u;
            goto label_585174;
        }
    }
    ctx->pc = 0x585138u;
    // 0x585138: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x585138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x58513c: 0x12c2000e  beq         $s6, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x58513Cu;
    {
        const bool branch_taken_0x58513c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x585140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58513Cu;
        // 0x585140: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58513c) {
            ctx->pc = 0x585178u;
            goto label_585178;
        }
    }
    ctx->pc = 0x585144u;
label_585144:
    // 0x585144: 0x26a40720  addiu       $a0, $s5, 0x720
    ctx->pc = 0x585144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1824));
    // 0x585148: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x585148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x58514c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58514cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585150: 0x26870080  addiu       $a3, $s4, 0x80
    ctx->pc = 0x585150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    // 0x585154: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x585154u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585158: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x585158u;
    SET_GPR_U32(ctx, 31, 0x585160u);
    ctx->pc = 0x58515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585158u;
    // 0x58515c: 0x2e0482d  daddu       $t1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x585158u, 0x585160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585160u;
label_585160:
    // 0x585160: 0x26a402c4  addiu       $a0, $s5, 0x2C4
    ctx->pc = 0x585160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 708));
    // 0x585164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x585164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585168: 0xc204702  jal         func_811C08
    ctx->pc = 0x585168u;
    SET_GPR_U32(ctx, 31, 0x585170u);
    ctx->pc = 0x58516Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x585168u;
    // 0x58516c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x585168u, 0x585170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x585170u;
label_585170:
    // 0x585170: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x585170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_585174:
    // 0x585174: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x585174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_585178:
    // 0x585178: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x585178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58517c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x58517cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x585180: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x585180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x585184: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x585184u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x585188: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x585188u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58518c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x58518cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x585190: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x585190u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x585194: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x585194u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x585198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x585198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58519c: 0x3e00008  jr          $ra
    ctx->pc = 0x58519Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5851A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58519Cu;
        // 0x5851a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58519Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5851A4u;
    // 0x5851a4: 0x0  nop
    ctx->pc = 0x5851a4u;
    // NOP
}
