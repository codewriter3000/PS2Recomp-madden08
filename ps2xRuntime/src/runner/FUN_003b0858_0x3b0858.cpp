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

// Function: FUN_003b0858
// Address: 0x3b0858 - 0x3b0900
void FUN_003b0858_0x3b0858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0858_0x3b0858");
#endif

    switch (ctx->pc) {
        case 0x3b0858u: goto label_3b0858;
        case 0x3b085cu: goto label_3b085c;
        case 0x3b0860u: goto label_3b0860;
        case 0x3b0864u: goto label_3b0864;
        case 0x3b0868u: goto label_3b0868;
        case 0x3b086cu: goto label_3b086c;
        case 0x3b0870u: goto label_3b0870;
        case 0x3b0874u: goto label_3b0874;
        case 0x3b0878u: goto label_3b0878;
        case 0x3b087cu: goto label_3b087c;
        case 0x3b0880u: goto label_3b0880;
        case 0x3b0884u: goto label_3b0884;
        case 0x3b0888u: goto label_3b0888;
        case 0x3b088cu: goto label_3b088c;
        case 0x3b0890u: goto label_3b0890;
        case 0x3b0894u: goto label_3b0894;
        case 0x3b0898u: goto label_3b0898;
        case 0x3b089cu: goto label_3b089c;
        case 0x3b08a0u: goto label_3b08a0;
        case 0x3b08a4u: goto label_3b08a4;
        case 0x3b08a8u: goto label_3b08a8;
        case 0x3b08acu: goto label_3b08ac;
        case 0x3b08b0u: goto label_3b08b0;
        case 0x3b08b4u: goto label_3b08b4;
        case 0x3b08b8u: goto label_3b08b8;
        case 0x3b08bcu: goto label_3b08bc;
        case 0x3b08c0u: goto label_3b08c0;
        case 0x3b08c4u: goto label_3b08c4;
        case 0x3b08c8u: goto label_3b08c8;
        case 0x3b08ccu: goto label_3b08cc;
        case 0x3b08d0u: goto label_3b08d0;
        case 0x3b08d4u: goto label_3b08d4;
        case 0x3b08d8u: goto label_3b08d8;
        case 0x3b08dcu: goto label_3b08dc;
        case 0x3b08e0u: goto label_3b08e0;
        case 0x3b08e4u: goto label_3b08e4;
        case 0x3b08e8u: goto label_3b08e8;
        case 0x3b08ecu: goto label_3b08ec;
        case 0x3b08f0u: goto label_3b08f0;
        case 0x3b08f4u: goto label_3b08f4;
        case 0x3b08f8u: goto label_3b08f8;
        case 0x3b08fcu: goto label_3b08fc;
        default: break;
    }

    ctx->pc = 0x3b0858u;

label_3b0858:
    // 0x3b0858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b0858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b085c:
    // 0x3b085c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b085cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b0860:
    // 0x3b0860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b0860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b0864:
    // 0x3b0864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0868:
    // 0x3b0868: 0xc115ad6  jal         func_456B58
label_3b086c:
    if (ctx->pc == 0x3B086Cu) {
        ctx->pc = 0x3B086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0868u;
        // 0x3b086c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0870u;
        goto label_3b0870;
    }
    ctx->pc = 0x3B0868u;
    SET_GPR_U32(ctx, 31, 0x3B0870u);
    ctx->pc = 0x3B086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0868u;
    // 0x3b086c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B0868u, 0x3B0870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0870u;
label_3b0870:
    // 0x3b0870: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b0870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b0874:
    // 0x3b0874: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b0874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b0878:
    // 0x3b0878: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b0878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b087c:
    // 0x3b087c: 0xa0f809  jalr        $a1
label_3b0880:
    if (ctx->pc == 0x3B0880u) {
        ctx->pc = 0x3B0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B087Cu;
        // 0x3b0880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0884u;
        goto label_3b0884;
    }
    ctx->pc = 0x3B087Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B0884u);
        ctx->pc = 0x3B0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B087Cu;
        // 0x3b0880: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B087Cu, 0x3B0884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0884u;
label_3b0884:
    // 0x3b0884: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3b0884u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b0888:
    // 0x3b0888: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b0888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3b088c:
    // 0x3b088c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3b088cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3b0890:
    // 0x3b0890: 0x24a576d8  addiu       $a1, $a1, 0x76D8
    ctx->pc = 0x3b0890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30424));
label_3b0894:
    // 0x3b0894: 0x84e40030  lh          $a0, 0x30($a3)
    ctx->pc = 0x3b0894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 48)));
label_3b0898:
    // 0x3b0898: 0x24c676f0  addiu       $a2, $a2, 0x76F0
    ctx->pc = 0x3b0898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30448));
label_3b089c:
    // 0x3b089c: 0x8ce30034  lw          $v1, 0x34($a3)
    ctx->pc = 0x3b089cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
label_3b08a0:
    // 0x3b08a0: 0x60f809  jalr        $v1
label_3b08a4:
    if (ctx->pc == 0x3B08A4u) {
        ctx->pc = 0x3B08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08A0u;
        // 0x3b08a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B08A8u;
        goto label_3b08a8;
    }
    ctx->pc = 0x3B08A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B08A8u);
        ctx->pc = 0x3B08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08A0u;
        // 0x3b08a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B08A0u, 0x3B08A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B08A8u;
label_3b08a8:
    // 0x3b08a8: 0xaf914418  sw          $s1, 0x4418($gp)
    ctx->pc = 0x3b08a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 17432), GPR_U32(ctx, 17));
label_3b08ac:
    // 0x3b08ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b08acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b08b0:
    // 0x3b08b0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3b08b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b08b4:
    // 0x3b08b4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3b08b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b08b8:
    // 0x3b08b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b08b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b08bc:
    // 0x3b08bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3b08bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b08c0:
    // 0x3b08c0: 0x27864418  addiu       $a2, $gp, 0x4418
    ctx->pc = 0x3b08c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 17432));
label_3b08c4:
    // 0x3b08c4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x3b08c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_3b08c8:
    // 0x3b08c8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x3b08c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_3b08cc:
    // 0x3b08cc: 0x60f809  jalr        $v1
label_3b08d0:
    if (ctx->pc == 0x3B08D0u) {
        ctx->pc = 0x3B08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08CCu;
        // 0x3b08d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B08D4u;
        goto label_3b08d4;
    }
    ctx->pc = 0x3B08CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B08D4u);
        ctx->pc = 0x3B08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08CCu;
        // 0x3b08d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B08CCu, 0x3B08D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B08D4u;
label_3b08d4:
    // 0x3b08d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b08d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b08d8:
    // 0x3b08d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b08d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b08dc:
    // 0x3b08dc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3b08dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3b08e0:
    // 0x3b08e0: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3b08e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3b08e4:
    // 0x3b08e4: 0x60f809  jalr        $v1
label_3b08e8:
    if (ctx->pc == 0x3B08E8u) {
        ctx->pc = 0x3B08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08E4u;
        // 0x3b08e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B08ECu;
        goto label_3b08ec;
    }
    ctx->pc = 0x3B08E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B08ECu);
        ctx->pc = 0x3B08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08E4u;
        // 0x3b08e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B08E4u, 0x3B08ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B08ECu;
label_3b08ec:
    // 0x3b08ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b08ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b08f0:
    // 0x3b08f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b08f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b08f4:
    // 0x3b08f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b08f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b08f8:
    // 0x3b08f8: 0x3e00008  jr          $ra
label_3b08fc:
    if (ctx->pc == 0x3B08FCu) {
        ctx->pc = 0x3B08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08F8u;
        // 0x3b08fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0900u;
        goto label_fallthrough_0x3b08f8;
    }
    ctx->pc = 0x3B08F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B08F8u;
        // 0x3b08fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B08F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b08f8:
    ctx->pc = 0x3B0900u;
}
