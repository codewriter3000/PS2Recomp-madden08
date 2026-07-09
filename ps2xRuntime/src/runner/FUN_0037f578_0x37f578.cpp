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

// Function: FUN_0037f578
// Address: 0x37f578 - 0x37f638
void FUN_0037f578_0x37f578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f578_0x37f578");
#endif

    switch (ctx->pc) {
        case 0x37f578u: goto label_37f578;
        case 0x37f57cu: goto label_37f57c;
        case 0x37f580u: goto label_37f580;
        case 0x37f584u: goto label_37f584;
        case 0x37f588u: goto label_37f588;
        case 0x37f58cu: goto label_37f58c;
        case 0x37f590u: goto label_37f590;
        case 0x37f594u: goto label_37f594;
        case 0x37f598u: goto label_37f598;
        case 0x37f59cu: goto label_37f59c;
        case 0x37f5a0u: goto label_37f5a0;
        case 0x37f5a4u: goto label_37f5a4;
        case 0x37f5a8u: goto label_37f5a8;
        case 0x37f5acu: goto label_37f5ac;
        case 0x37f5b0u: goto label_37f5b0;
        case 0x37f5b4u: goto label_37f5b4;
        case 0x37f5b8u: goto label_37f5b8;
        case 0x37f5bcu: goto label_37f5bc;
        case 0x37f5c0u: goto label_37f5c0;
        case 0x37f5c4u: goto label_37f5c4;
        case 0x37f5c8u: goto label_37f5c8;
        case 0x37f5ccu: goto label_37f5cc;
        case 0x37f5d0u: goto label_37f5d0;
        case 0x37f5d4u: goto label_37f5d4;
        case 0x37f5d8u: goto label_37f5d8;
        case 0x37f5dcu: goto label_37f5dc;
        case 0x37f5e0u: goto label_37f5e0;
        case 0x37f5e4u: goto label_37f5e4;
        case 0x37f5e8u: goto label_37f5e8;
        case 0x37f5ecu: goto label_37f5ec;
        case 0x37f5f0u: goto label_37f5f0;
        case 0x37f5f4u: goto label_37f5f4;
        case 0x37f5f8u: goto label_37f5f8;
        case 0x37f5fcu: goto label_37f5fc;
        case 0x37f600u: goto label_37f600;
        case 0x37f604u: goto label_37f604;
        case 0x37f608u: goto label_37f608;
        case 0x37f60cu: goto label_37f60c;
        case 0x37f610u: goto label_37f610;
        case 0x37f614u: goto label_37f614;
        case 0x37f618u: goto label_37f618;
        case 0x37f61cu: goto label_37f61c;
        case 0x37f620u: goto label_37f620;
        case 0x37f624u: goto label_37f624;
        case 0x37f628u: goto label_37f628;
        case 0x37f62cu: goto label_37f62c;
        case 0x37f630u: goto label_37f630;
        case 0x37f634u: goto label_37f634;
        default: break;
    }

    ctx->pc = 0x37f578u;

label_37f578:
    // 0x37f578: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x37f578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_37f57c:
    // 0x37f57c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37f580:
    // 0x37f580: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x37f580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37f584:
    // 0x37f584: 0x2442efe8  addiu       $v0, $v0, -0x1018
    ctx->pc = 0x37f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963176));
label_37f588:
    // 0x37f588: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37f588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f58c:
    // 0x37f58c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37f58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_37f590:
    // 0x37f590: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x37f590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_37f594:
    // 0x37f594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f598:
    // 0x37f598: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37f598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f59c:
    // 0x37f59c: 0xc117170  jal         func_45C5C0
label_37f5a0:
    if (ctx->pc == 0x37F5A0u) {
        ctx->pc = 0x37F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F59Cu;
        // 0x37f5a0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5A4u;
        goto label_37f5a4;
    }
    ctx->pc = 0x37F59Cu;
    SET_GPR_U32(ctx, 31, 0x37F5A4u);
    ctx->pc = 0x37F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F59Cu;
    // 0x37f5a0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F59Cu, 0x37F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F5A4u;
label_37f5a4:
    // 0x37f5a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37f5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f5a8:
    // 0x37f5a8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x37f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37f5ac:
    // 0x37f5ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f5b0:
    // 0x37f5b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f5b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f5b4:
    // 0x37f5b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f5b8:
    // 0x37f5b8: 0x60f809  jalr        $v1
label_37f5bc:
    if (ctx->pc == 0x37F5BCu) {
        ctx->pc = 0x37F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5B8u;
        // 0x37f5bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5C0u;
        goto label_37f5c0;
    }
    ctx->pc = 0x37F5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F5C0u);
        ctx->pc = 0x37F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5B8u;
        // 0x37f5bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F5B8u, 0x37F5C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F5C0u;
label_37f5c0:
    // 0x37f5c0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x37f5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_37f5c4:
    // 0x37f5c4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_37f5c8:
    if (ctx->pc == 0x37F5C8u) {
        ctx->pc = 0x37F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5C4u;
        // 0x37f5c8: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5CCu;
        goto label_37f5cc;
    }
    ctx->pc = 0x37F5C4u;
    {
        const bool branch_taken_0x37f5c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f5c4) {
            ctx->pc = 0x37F5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F5C4u;
            // 0x37f5c8: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F5E4u;
            goto label_37f5e4;
        }
    }
    ctx->pc = 0x37F5CCu;
label_37f5cc:
    // 0x37f5cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f5d0:
    // 0x37f5d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f5d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f5d4:
    // 0x37f5d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f5d8:
    // 0x37f5d8: 0x60f809  jalr        $v1
label_37f5dc:
    if (ctx->pc == 0x37F5DCu) {
        ctx->pc = 0x37F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5D8u;
        // 0x37f5dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5E0u;
        goto label_37f5e0;
    }
    ctx->pc = 0x37F5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F5E0u);
        ctx->pc = 0x37F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5D8u;
        // 0x37f5dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F5D8u, 0x37F5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F5E0u;
label_37f5e0:
    // 0x37f5e0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x37f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37f5e4:
    // 0x37f5e4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_37f5e8:
    if (ctx->pc == 0x37F5E8u) {
        ctx->pc = 0x37F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5E4u;
        // 0x37f5e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5ECu;
        goto label_37f5ec;
    }
    ctx->pc = 0x37F5E4u;
    {
        const bool branch_taken_0x37f5e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f5e4) {
            ctx->pc = 0x37F5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F5E4u;
            // 0x37f5e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F604u;
            goto label_37f604;
        }
    }
    ctx->pc = 0x37F5ECu;
label_37f5ec:
    // 0x37f5ec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f5f0:
    // 0x37f5f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f5f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f5f4:
    // 0x37f5f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f5f8:
    // 0x37f5f8: 0x60f809  jalr        $v1
label_37f5fc:
    if (ctx->pc == 0x37F5FCu) {
        ctx->pc = 0x37F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5F8u;
        // 0x37f5fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F600u;
        goto label_37f600;
    }
    ctx->pc = 0x37F5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F600u);
        ctx->pc = 0x37F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5F8u;
        // 0x37f5fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F5F8u, 0x37F600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F600u;
label_37f600:
    // 0x37f600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f604:
    // 0x37f604: 0xc115cda  jal         func_457368
label_37f608:
    if (ctx->pc == 0x37F608u) {
        ctx->pc = 0x37F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F604u;
        // 0x37f608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F60Cu;
        goto label_37f60c;
    }
    ctx->pc = 0x37F604u;
    SET_GPR_U32(ctx, 31, 0x37F60Cu);
    ctx->pc = 0x37F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F604u;
    // 0x37f608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37F604u, 0x37F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F60Cu;
label_37f60c:
    // 0x37f60c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x37f60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_37f610:
    // 0x37f610: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_37f614:
    if (ctx->pc == 0x37F614u) {
        ctx->pc = 0x37F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F610u;
        // 0x37f614: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F618u;
        goto label_37f618;
    }
    ctx->pc = 0x37F610u;
    {
        const bool branch_taken_0x37f610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F610u;
        // 0x37f614: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f610) {
            ctx->pc = 0x37F624u;
            goto label_37f624;
        }
    }
    ctx->pc = 0x37F618u;
label_37f618:
    // 0x37f618: 0xc115cfa  jal         func_4573E8
label_37f61c:
    if (ctx->pc == 0x37F61Cu) {
        ctx->pc = 0x37F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F618u;
        // 0x37f61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F620u;
        goto label_37f620;
    }
    ctx->pc = 0x37F618u;
    SET_GPR_U32(ctx, 31, 0x37F620u);
    ctx->pc = 0x37F61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F618u;
    // 0x37f61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37F618u, 0x37F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F620u;
label_37f620:
    // 0x37f620: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x37f620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f624:
    // 0x37f624: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x37f624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f628:
    // 0x37f628: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37f628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f62c:
    // 0x37f62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f630:
    // 0x37f630: 0x3e00008  jr          $ra
label_37f634:
    if (ctx->pc == 0x37F634u) {
        ctx->pc = 0x37F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F630u;
        // 0x37f634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F638u;
        goto label_fallthrough_0x37f630;
    }
    ctx->pc = 0x37F630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F630u;
        // 0x37f634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37f630:
    ctx->pc = 0x37F638u;
}
