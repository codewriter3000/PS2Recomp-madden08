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

// Function: FUN_005f9428
// Address: 0x5f9428 - 0x5f961c
void FUN_005f9428_0x5f9428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9428_0x5f9428");
#endif

    switch (ctx->pc) {
        case 0x5f9444u: goto label_5f9444;
        case 0x5f9454u: goto label_5f9454;
        case 0x5f9470u: goto label_5f9470;
        case 0x5f9478u: goto label_5f9478;
        case 0x5f94b4u: goto label_5f94b4;
        case 0x5f94c4u: goto label_5f94c4;
        case 0x5f94e4u: goto label_5f94e4;
        case 0x5f94f4u: goto label_5f94f4;
        case 0x5f94fcu: goto label_5f94fc;
        case 0x5f9550u: goto label_5f9550;
        case 0x5f958cu: goto label_5f958c;
        case 0x5f95c4u: goto label_5f95c4;
        case 0x5f95e8u: goto label_5f95e8;
        case 0x5f9608u: goto label_5f9608;
        default: break;
    }

    ctx->pc = 0x5f9428u;

    // 0x5f9428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5f942c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f942cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f9430: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5f9430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f9434: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f9434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f943c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5F943Cu;
    SET_GPR_U32(ctx, 31, 0x5F9444u);
    ctx->pc = 0x5F9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F943Cu;
    // 0x5f9440: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5F943Cu, 0x5F9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9444u;
label_5f9444:
    // 0x5f9444: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F9444u;
    {
        const bool branch_taken_0x5f9444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9444) {
            ctx->pc = 0x5F9448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9444u;
            // 0x5f9448: 0x9202001c  lbu         $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9460u;
            goto label_5f9460;
        }
    }
    ctx->pc = 0x5F944Cu;
    // 0x5f944c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F944Cu;
    SET_GPR_U32(ctx, 31, 0x5F9454u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F944Cu, 0x5F9454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9454u;
label_5f9454:
    // 0x5f9454: 0x50400044  beql        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x5F9454u;
    {
        const bool branch_taken_0x5f9454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9454) {
            ctx->pc = 0x5F9458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9454u;
            // 0x5f9458: 0xc6010018  lwc1        $f1, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9568u;
            goto label_5f9568;
        }
    }
    ctx->pc = 0x5F945Cu;
    // 0x5f945c: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x5f945cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
label_5f9460:
    // 0x5f9460: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x5F9460u;
    {
        const bool branch_taken_0x5f9460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9460) {
            ctx->pc = 0x5F9464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9460u;
            // 0x5f9464: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F955Cu;
            goto label_5f955c;
        }
    }
    ctx->pc = 0x5F9468u;
    // 0x5f9468: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9468u;
    SET_GPR_U32(ctx, 31, 0x5F9470u);
    ctx->pc = 0x5F946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9468u;
    // 0x5f946c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9468u, 0x5F9470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9470u;
label_5f9470:
    // 0x5f9470: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9470u;
    SET_GPR_U32(ctx, 31, 0x5F9478u);
    ctx->pc = 0x5F9474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9470u;
    // 0x5f9474: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9470u, 0x5F9478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9478u;
label_5f9478:
    // 0x5f9478: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5f9478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f947c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f947cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f9480: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f9480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f9484: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f9484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f9488: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f9488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f948c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f948cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f9490: 0x2c630032  sltiu       $v1, $v1, 0x32
    ctx->pc = 0x5f9490u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f9494: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5F9494u;
    {
        const bool branch_taken_0x5f9494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9494u;
        // 0x5f9498: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9494) {
            ctx->pc = 0x5F94DCu;
            goto label_5f94dc;
        }
    }
    ctx->pc = 0x5F949Cu;
    // 0x5f949c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f949cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f94a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f94a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f94a4: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F94A4u;
    {
        const bool branch_taken_0x5f94a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5f94a4) {
            ctx->pc = 0x5F94CCu;
            goto label_5f94cc;
        }
    }
    ctx->pc = 0x5F94ACu;
    // 0x5f94ac: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F94ACu;
    SET_GPR_U32(ctx, 31, 0x5F94B4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F94ACu, 0x5F94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94B4u;
label_5f94b4:
    // 0x5f94b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F94B4u;
    {
        const bool branch_taken_0x5f94b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f94b4) {
            ctx->pc = 0x5F94CCu;
            goto label_5f94cc;
        }
    }
    ctx->pc = 0x5F94BCu;
    // 0x5f94bc: 0xc17e3a2  jal         func_5F8E88
    ctx->pc = 0x5F94BCu;
    SET_GPR_U32(ctx, 31, 0x5F94C4u);
    ctx->pc = 0x5F94C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F94BCu;
    // 0x5f94c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8E88u, 0x5F94BCu, 0x5F94C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94C4u;
label_5f94c4:
    // 0x5f94c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F94C4u;
    {
        const bool branch_taken_0x5f94c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f94c4) {
            ctx->pc = 0x5F94F4u;
            goto label_5f94f4;
        }
    }
    ctx->pc = 0x5F94CCu;
label_5f94cc:
    // 0x5f94cc: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f94ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f94d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f94d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f94d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F94D4u;
    {
        const bool branch_taken_0x5f94d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F94D4u;
        // 0x5f94d8: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f94d4) {
            ctx->pc = 0x5F94F4u;
            goto label_5f94f4;
        }
    }
    ctx->pc = 0x5F94DCu;
label_5f94dc:
    // 0x5f94dc: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F94DCu;
    SET_GPR_U32(ctx, 31, 0x5F94E4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F94DCu, 0x5F94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94E4u;
label_5f94e4:
    // 0x5f94e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F94E4u;
    {
        const bool branch_taken_0x5f94e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f94e4) {
            ctx->pc = 0x5F94F4u;
            goto label_5f94f4;
        }
    }
    ctx->pc = 0x5F94ECu;
    // 0x5f94ec: 0xc17e444  jal         func_5F9110
    ctx->pc = 0x5F94ECu;
    SET_GPR_U32(ctx, 31, 0x5F94F4u);
    ctx->pc = 0x5F94F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F94ECu;
    // 0x5f94f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9110u, 0x5F94ECu, 0x5F94F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94F4u;
label_5f94f4:
    // 0x5f94f4: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F94F4u;
    SET_GPR_U32(ctx, 31, 0x5F94FCu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F94F4u, 0x5F94FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F94FCu;
label_5f94fc:
    // 0x5f94fc: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5F94FCu;
    {
        const bool branch_taken_0x5f94fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f94fc) {
            ctx->pc = 0x5F9500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F94FCu;
            // 0x5f9500: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9558u;
            goto label_5f9558;
        }
    }
    ctx->pc = 0x5F9504u;
    // 0x5f9504: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x5f9504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f9508: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f9508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f950c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f9510: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5f9510u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5f9514: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5f9514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f9518: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f9518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f951c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5f951cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f9520: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F9520u;
    {
        const bool branch_taken_0x5f9520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9520) {
            ctx->pc = 0x5F9524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9520u;
            // 0x5f9524: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F9540u;
            goto label_5f9540;
        }
    }
    ctx->pc = 0x5F9528u;
    // 0x5f9528: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f9528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f952c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f952cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f9530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f9530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f9534: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5f9534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5f9538: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5F9538u;
    {
        const bool branch_taken_0x5f9538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F953Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9538u;
        // 0x5f953c: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9538) {
            ctx->pc = 0x5F9554u;
            goto label_5f9554;
        }
    }
    ctx->pc = 0x5F9540u;
label_5f9540:
    // 0x5f9540: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5f9540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f9544: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f9544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9548: 0xc17e3ee  jal         func_5F8FB8
    ctx->pc = 0x5F9548u;
    SET_GPR_U32(ctx, 31, 0x5F9550u);
    ctx->pc = 0x5F954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9548u;
    // 0x5f954c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F8FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F8FB8u, 0x5F9548u, 0x5F9550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9550u;
label_5f9550:
    // 0x5f9550: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5f9550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_5f9554:
    // 0x5f9554: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x5f9554u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_5f9558:
    // 0x5f9558: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x5f9558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5f955c:
    // 0x5f955c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f955cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f9560: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x5f9560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x5f9564: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x5f9564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5f9568:
    // 0x5f9568: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f9568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f956c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f956cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f9570: 0x0  nop
    ctx->pc = 0x5f9570u;
    // NOP
    // 0x5f9574: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5f9574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f9578: 0x0  nop
    ctx->pc = 0x5f9578u;
    // NOP
    // 0x5f957c: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x5F957Cu;
    {
        const bool branch_taken_0x5f957c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f957c) {
            ctx->pc = 0x5F9580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F957Cu;
            // 0x5f9580: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F960Cu;
            goto label_5f960c;
        }
    }
    ctx->pc = 0x5F9584u;
    // 0x5f9584: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F9584u;
    SET_GPR_U32(ctx, 31, 0x5F958Cu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F9584u, 0x5F958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F958Cu;
label_5f958c:
    // 0x5f958c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5f958cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f9590: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5F9590u;
    {
        const bool branch_taken_0x5f9590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5f9590) {
            ctx->pc = 0x5F9594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F9590u;
            // 0x5f9594: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F95D0u;
            goto label_5f95d0;
        }
    }
    ctx->pc = 0x5F9598u;
    // 0x5f9598: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x5f9598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f959c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f959cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f95a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f95a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f95a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f95a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f95a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f95ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f95acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f95b0: 0x2c630032  sltiu       $v1, $v1, 0x32
    ctx->pc = 0x5f95b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f95b4: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5F95B4u;
    {
        const bool branch_taken_0x5f95b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f95b4) {
            ctx->pc = 0x5F95B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F95B4u;
            // 0x5f95b8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F95F4u;
            goto label_5f95f4;
        }
    }
    ctx->pc = 0x5F95BCu;
    // 0x5f95bc: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F95BCu;
    SET_GPR_U32(ctx, 31, 0x5F95C4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F95BCu, 0x5F95C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F95C4u;
label_5f95c4:
    // 0x5f95c4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5F95C4u;
    {
        const bool branch_taken_0x5f95c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f95c4) {
            ctx->pc = 0x5F95C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F95C4u;
            // 0x5f95c8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F95F0u;
            goto label_5f95f0;
        }
    }
    ctx->pc = 0x5F95CCu;
    // 0x5f95cc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5f95ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5f95d0:
    // 0x5f95d0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F95D0u;
    {
        const bool branch_taken_0x5f95d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F95D0u;
        // 0x5f95d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f95d0) {
            ctx->pc = 0x5F95DCu;
            goto label_5f95dc;
        }
    }
    ctx->pc = 0x5F95D8u;
    // 0x5f95d8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5f95d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5f95dc:
    // 0x5f95dc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5f95dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f95e0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5F95E0u;
    SET_GPR_U32(ctx, 31, 0x5F95E8u);
    ctx->pc = 0x5F95E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F95E0u;
    // 0x5f95e4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5F95E0u, 0x5F95E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F95E8u;
label_5f95e8:
    // 0x5f95e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F95E8u;
    {
        const bool branch_taken_0x5f95e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F95E8u;
        // 0x5f95ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f95e8) {
            ctx->pc = 0x5F960Cu;
            goto label_5f960c;
        }
    }
    ctx->pc = 0x5F95F0u;
label_5f95f0:
    // 0x5f95f0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f95f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5f95f4:
    // 0x5f95f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f95f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f95f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f95f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f95fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5f95fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5f9600: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5F9600u;
    SET_GPR_U32(ctx, 31, 0x5F9608u);
    ctx->pc = 0x5F9604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9600u;
    // 0x5f9604: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5F9600u, 0x5F9608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9608u;
label_5f9608:
    // 0x5f9608: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f9608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f960c:
    // 0x5f960c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f960cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9610: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5f9610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f9614: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9614u;
        // 0x5f9618: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F961Cu;
}
