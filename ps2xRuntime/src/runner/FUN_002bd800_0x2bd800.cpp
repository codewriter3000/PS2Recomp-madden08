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

// Function: FUN_002bd800
// Address: 0x2bd800 - 0x2bd8d8
void FUN_002bd800_0x2bd800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bd800_0x2bd800");
#endif

    switch (ctx->pc) {
        case 0x2bd874u: goto label_2bd874;
        case 0x2bd890u: goto label_2bd890;
        default: break;
    }

    ctx->pc = 0x2bd800u;

    // 0x2bd800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bd800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bd804: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bd808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bd80c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2bd80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2bd810: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bd810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd814: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bd814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bd818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bd818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bd81c: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x2bd81cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2bd820: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bd820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bd824: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2bd824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd828: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bd828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bd82c: 0xc4407b7c  lwc1        $f0, 0x7B7C($v0)
    ctx->pc = 0x2bd82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 31612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2bd830: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2bd830u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2bd834: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x2bd834u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2bd838: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd83c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bd83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bd840: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bd840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bd844: 0xc4407b80  lwc1        $f0, 0x7B80($v0)
    ctx->pc = 0x2bd844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 31616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2bd848: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2bd848u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2bd84c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2bd84cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2bd850: 0x2862000b  slti        $v0, $v1, 0xB
    ctx->pc = 0x2bd850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2bd854: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BD854u;
    {
        const bool branch_taken_0x2bd854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD854u;
        // 0x2bd858: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd854) {
            ctx->pc = 0x2BD884u;
            goto label_2bd884;
        }
    }
    ctx->pc = 0x2BD85Cu;
    // 0x2bd85c: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bd85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd860: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bd860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bd864: 0x24a54f80  addiu       $a1, $a1, 0x4F80
    ctx->pc = 0x2bd864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20352));
    // 0x2bd868: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x2bd868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2bd86c: 0xc1eba0c  jal         func_7AE830
    ctx->pc = 0x2BD86Cu;
    SET_GPR_U32(ctx, 31, 0x2BD874u);
    ctx->pc = 0x2BD870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD86Cu;
    // 0x2bd870: 0x24842b34  addiu       $a0, $a0, 0x2B34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE830u, 0x2BD86Cu, 0x2BD874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD874u;
label_2bd874:
    // 0x2bd874: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD874u;
    {
        const bool branch_taken_0x2bd874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD874u;
        // 0x2bd878: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd874) {
            ctx->pc = 0x2BD888u;
            goto label_2bd888;
        }
    }
    ctx->pc = 0x2BD87Cu;
    // 0x2bd87c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2bd87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2bd880: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2bd880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2bd884:
    // 0x2bd884: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2bd884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bd888:
    // 0x2bd888: 0xc1a5526  jal         func_695498
    ctx->pc = 0x2BD888u;
    SET_GPR_U32(ctx, 31, 0x2BD890u);
    ctx->pc = 0x2BD88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD888u;
    // 0x2bd88c: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695498u, 0x2BD888u, 0x2BD890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD890u;
label_2bd890:
    // 0x2bd890: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2bd890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2bd894: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bd894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bd898: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bd898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd89c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bd89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bd8a0: 0x94647bdc  lhu         $a0, 0x7BDC($v1)
    ctx->pc = 0x2bd8a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31708)));
    // 0x2bd8a4: 0x56240007  bnel        $s1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BD8A4u;
    {
        const bool branch_taken_0x2bd8a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        if (branch_taken_0x2bd8a4) {
            ctx->pc = 0x2BD8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BD8A4u;
            // 0x2bd8a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BD8C4u;
            goto label_2bd8c4;
        }
    }
    ctx->pc = 0x2BD8ACu;
    // 0x2bd8ac: 0x90627d2b  lbu         $v0, 0x7D2B($v1)
    ctx->pc = 0x2bd8acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32043)));
    // 0x2bd8b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BD8B0u;
    {
        const bool branch_taken_0x2bd8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD8B0u;
        // 0x2bd8b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd8b0) {
            ctx->pc = 0x2BD8C0u;
            goto label_2bd8c0;
        }
    }
    ctx->pc = 0x2BD8B8u;
    // 0x2bd8b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BD8B8u;
    {
        const bool branch_taken_0x2bd8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD8B8u;
        // 0x2bd8bc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd8b8) {
            ctx->pc = 0x2BD8C4u;
            goto label_2bd8c4;
        }
    }
    ctx->pc = 0x2BD8C0u;
label_2bd8c0:
    // 0x2bd8c0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2bd8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2bd8c4:
    // 0x2bd8c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bd8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd8c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bd8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bd8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD8D0u;
        // 0x2bd8d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD8D8u;
}
