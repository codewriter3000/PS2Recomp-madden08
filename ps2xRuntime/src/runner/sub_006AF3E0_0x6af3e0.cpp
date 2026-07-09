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

// Function: sub_006AF3E0
// Address: 0x6af3e0 - 0x6af508
void sub_006AF3E0_0x6af3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF3E0_0x6af3e0");
#endif

    switch (ctx->pc) {
        case 0x6af420u: goto label_6af420;
        case 0x6af42cu: goto label_6af42c;
        case 0x6af450u: goto label_6af450;
        case 0x6af48cu: goto label_6af48c;
        case 0x6af4c0u: goto label_6af4c0;
        default: break;
    }

    ctx->pc = 0x6af3e0u;

    // 0x6af3e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6af3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6af3e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6af3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6af3e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6af3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6af3ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6af3ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af3f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6af3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6af3f4: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x6af3f4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6af3f8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6af3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6af3fc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6af3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af400: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6af400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6af404: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x6af404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af408: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6af408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6af40c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x6af40cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af410: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6af410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6af414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6af414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6af418: 0xc1abc7a  jal         func_6AF1E8
    ctx->pc = 0x6AF418u;
    SET_GPR_U32(ctx, 31, 0x6AF420u);
    ctx->pc = 0x6AF41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF418u;
    // 0x6af41c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF1E8u, 0x6AF418u, 0x6AF420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF420u;
label_6af420:
    // 0x6af420: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6af420u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af424: 0xc16afa2  jal         func_5ABE88
    ctx->pc = 0x6AF424u;
    SET_GPR_U32(ctx, 31, 0x6AF42Cu);
    ctx->pc = 0x6AF428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF424u;
    // 0x6af428: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABE88u, 0x6AF424u, 0x6AF42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF42Cu;
label_6af42c:
    // 0x6af42c: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6AF42Cu;
    {
        const bool branch_taken_0x6af42c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF42Cu;
        // 0x6af430: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af42c) {
            ctx->pc = 0x6AF46Cu;
            goto label_6af46c;
        }
    }
    ctx->pc = 0x6AF434u;
    // 0x6af434: 0x9382b858  lbu         $v0, -0x47A8($gp)
    ctx->pc = 0x6af434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948952)));
    // 0x6af438: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AF438u;
    {
        const bool branch_taken_0x6af438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF438u;
        // 0x6af43c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af438) {
            ctx->pc = 0x6AF458u;
            goto label_6af458;
        }
    }
    ctx->pc = 0x6AF440u;
    // 0x6af440: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6af440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af444: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6af444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af448: 0xc16a962  jal         func_5AA588
    ctx->pc = 0x6AF448u;
    SET_GPR_U32(ctx, 31, 0x6AF450u);
    ctx->pc = 0x6AF44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF448u;
    // 0x6af44c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA588u, 0x6AF448u, 0x6AF450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF450u;
label_6af450:
    // 0x6af450: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6AF450u;
    {
        const bool branch_taken_0x6af450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6af450) {
            ctx->pc = 0x6AF46Cu;
            goto label_6af46c;
        }
    }
    ctx->pc = 0x6AF458u;
label_6af458:
    // 0x6af458: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af45c: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x6af45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x6af460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6af460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6af464: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6af464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6af468: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x6af468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_6af46c:
    // 0x6af46c: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x6AF46Cu;
    {
        const bool branch_taken_0x6af46c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF46Cu;
        // 0x6af470: 0x9382b858  lbu         $v0, -0x47A8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af46c) {
            ctx->pc = 0x6AF4A8u;
            goto label_6af4a8;
        }
    }
    ctx->pc = 0x6AF474u;
    // 0x6af474: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AF474u;
    {
        const bool branch_taken_0x6af474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF474u;
        // 0x6af478: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af474) {
            ctx->pc = 0x6AF494u;
            goto label_6af494;
        }
    }
    ctx->pc = 0x6AF47Cu;
    // 0x6af47c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6af47cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af480: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6af480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af484: 0xc16a962  jal         func_5AA588
    ctx->pc = 0x6AF484u;
    SET_GPR_U32(ctx, 31, 0x6AF48Cu);
    ctx->pc = 0x6AF488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF484u;
    // 0x6af488: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA588u, 0x6AF484u, 0x6AF48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF48Cu;
label_6af48c:
    // 0x6af48c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6AF48Cu;
    {
        const bool branch_taken_0x6af48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6af48c) {
            ctx->pc = 0x6AF4A8u;
            goto label_6af4a8;
        }
    }
    ctx->pc = 0x6AF494u;
label_6af494:
    // 0x6af494: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af498: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x6af498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x6af49c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6af49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6af4a0: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x6af4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6af4a4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x6af4a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_6af4a8:
    // 0x6af4a8: 0x1280000b  beqz        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x6AF4A8u;
    {
        const bool branch_taken_0x6af4a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF4A8u;
        // 0x6af4ac: 0x9382b858  lbu         $v0, -0x47A8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af4a8) {
            ctx->pc = 0x6AF4D8u;
            goto label_6af4d8;
        }
    }
    ctx->pc = 0x6AF4B0u;
    // 0x6af4b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AF4B0u;
    {
        const bool branch_taken_0x6af4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF4B0u;
        // 0x6af4b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af4b0) {
            ctx->pc = 0x6AF4C8u;
            goto label_6af4c8;
        }
    }
    ctx->pc = 0x6AF4B8u;
    // 0x6af4b8: 0xc1a5526  jal         func_695498
    ctx->pc = 0x6AF4B8u;
    SET_GPR_U32(ctx, 31, 0x6AF4C0u);
    ctx->pc = 0x6AF4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF4B8u;
    // 0x6af4bc: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695498u, 0x6AF4B8u, 0x6AF4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF4C0u;
label_6af4c0:
    // 0x6af4c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6AF4C0u;
    {
        const bool branch_taken_0x6af4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF4C0u;
        // 0x6af4c4: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af4c0) {
            ctx->pc = 0x6AF4D8u;
            goto label_6af4d8;
        }
    }
    ctx->pc = 0x6AF4C8u;
label_6af4c8:
    // 0x6af4c8: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x6AF4C8u;
    {
        const bool branch_taken_0x6af4c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF4C8u;
        // 0x6af4cc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af4c8) {
            ctx->pc = 0x6AF4D4u;
            goto label_6af4d4;
        }
    }
    ctx->pc = 0x6AF4D0u;
    // 0x6af4d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6af4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6af4d4:
    // 0x6af4d4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x6af4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_6af4d8:
    // 0x6af4d8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x6af4d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af4dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6af4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6af4e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6af4e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6af4e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6af4e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6af4e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6af4e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6af4ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6af4ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6af4f0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6af4f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af4f4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6af4f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6af4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF4FCu;
        // 0x6af500: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF504u;
    // 0x6af504: 0x0  nop
    ctx->pc = 0x6af504u;
    // NOP
}
