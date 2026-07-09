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

// Function: sub_005D87A8
// Address: 0x5d87a8 - 0x5d88b8
void sub_005D87A8_0x5d87a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D87A8_0x5d87a8");
#endif

    switch (ctx->pc) {
        case 0x5d8818u: goto label_5d8818;
        case 0x5d8824u: goto label_5d8824;
        case 0x5d8848u: goto label_5d8848;
        default: break;
    }

    ctx->pc = 0x5d87a8u;

    // 0x5d87a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d87a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d87ac: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d87acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d87b0: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d87b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d87b4: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5d87b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5d87b8: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5d87b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5d87bc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d87bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d87c0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5d87c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5d87c4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5d87c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5d87c8: 0x24a5e5e0  addiu       $a1, $a1, -0x1A20
    ctx->pc = 0x5d87c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960608));
    // 0x5d87cc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5d87ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5d87d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d87d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d87d4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5d87d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5d87d8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5d87d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d87dc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5d87dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5d87e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d87e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d87e4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5d87e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5d87e8: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x5d87e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d87ec: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5d87ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5d87f0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5d87f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5d87f4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5d87f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5d87f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d87f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d87fc: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d87fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8800: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5D8800u;
    {
        const bool branch_taken_0x5d8800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8800u;
        // 0x5d8804: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8800) {
            ctx->pc = 0x5D8880u;
            goto label_5d8880;
        }
    }
    ctx->pc = 0x5D8808u;
    // 0x5d8808: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x5d8808u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d880c: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x5d880cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d8810: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x5d8810u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d8814: 0x24150290  addiu       $s5, $zero, 0x290
    ctx->pc = 0x5d8814u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
label_5d8818:
    // 0x5d8818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d8818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d881c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D881Cu;
    SET_GPR_U32(ctx, 31, 0x5D8824u);
    ctx->pc = 0x5D8820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D881Cu;
    // 0x5d8820: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D881Cu, 0x5D8824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8824u;
label_5d8824:
    // 0x5d8824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d8824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8828: 0x161e000b  bne         $s0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8828u;
    {
        const bool branch_taken_0x5d8828 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 30));
        ctx->pc = 0x5D882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8828u;
        // 0x5d882c: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8828) {
            ctx->pc = 0x5D8858u;
            goto label_5d8858;
        }
    }
    ctx->pc = 0x5D8830u;
    // 0x5d8830: 0x1677000b  bne         $s3, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x5D8830u;
    {
        const bool branch_taken_0x5d8830 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        ctx->pc = 0x5D8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8830u;
        // 0x5d8834: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8830) {
            ctx->pc = 0x5D8860u;
            goto label_5d8860;
        }
    }
    ctx->pc = 0x5D8838u;
    // 0x5d8838: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D8838u;
    {
        const bool branch_taken_0x5d8838 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8838u;
        // 0x5d883c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8838) {
            ctx->pc = 0x5D8850u;
            goto label_5d8850;
        }
    }
    ctx->pc = 0x5D8840u;
    // 0x5d8840: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8840u;
    SET_GPR_U32(ctx, 31, 0x5D8848u);
    ctx->pc = 0x5D8844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8840u;
    // 0x5d8844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8840u, 0x5D8848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8848u;
label_5d8848:
    // 0x5d8848: 0x10560003  beq         $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D8848u;
    {
        const bool branch_taken_0x5d8848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x5D884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8848u;
        // 0x5d884c: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8848) {
            ctx->pc = 0x5D8858u;
            goto label_5d8858;
        }
    }
    ctx->pc = 0x5D8850u;
label_5d8850:
    // 0x5d8850: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5d8850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5d8854: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d8854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5d8858:
    // 0x5d8858: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d885c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d885cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d8860:
    // 0x5d8860: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d8860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d8864: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d8864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d8868: 0x400013  mtlo        $v0
    ctx->pc = 0x5d8868u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x5d886c: 0x70751800  madd        $v1, $v1, $s5
    ctx->pc = 0x5d886cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8870: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8870u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8874: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5d8874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d8878: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5D8878u;
    {
        const bool branch_taken_0x5d8878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8878u;
        // 0x5d887c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8878) {
            ctx->pc = 0x5D8818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d8818;
        }
    }
    ctx->pc = 0x5D8880u;
label_5d8880:
    // 0x5d8880: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5d8880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8884: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5d8884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d8888: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5d8888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d888c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5d888cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d8890: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5d8890u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d8894: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5d8894u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8898: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5d8898u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d889c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5d889cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d88a0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5d88a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d88a4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5d88a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d88a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d88a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d88ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5D88ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D88ACu;
        // 0x5d88b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D88ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D88B4u;
    // 0x5d88b4: 0x0  nop
    ctx->pc = 0x5d88b4u;
    // NOP
}
