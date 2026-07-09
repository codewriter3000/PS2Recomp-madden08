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

// Function: FUN_002d8740
// Address: 0x2d8740 - 0x2d8820
void FUN_002d8740_0x2d8740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d8740_0x2d8740");
#endif

    switch (ctx->pc) {
        case 0x2d8740u: goto label_2d8740;
        case 0x2d8744u: goto label_2d8744;
        case 0x2d8748u: goto label_2d8748;
        case 0x2d874cu: goto label_2d874c;
        case 0x2d8750u: goto label_2d8750;
        case 0x2d8754u: goto label_2d8754;
        case 0x2d8758u: goto label_2d8758;
        case 0x2d875cu: goto label_2d875c;
        case 0x2d8760u: goto label_2d8760;
        case 0x2d8764u: goto label_2d8764;
        case 0x2d8768u: goto label_2d8768;
        case 0x2d876cu: goto label_2d876c;
        case 0x2d8770u: goto label_2d8770;
        case 0x2d8774u: goto label_2d8774;
        case 0x2d8778u: goto label_2d8778;
        case 0x2d877cu: goto label_2d877c;
        case 0x2d8780u: goto label_2d8780;
        case 0x2d8784u: goto label_2d8784;
        case 0x2d8788u: goto label_2d8788;
        case 0x2d878cu: goto label_2d878c;
        case 0x2d8790u: goto label_2d8790;
        case 0x2d8794u: goto label_2d8794;
        case 0x2d8798u: goto label_2d8798;
        case 0x2d879cu: goto label_2d879c;
        case 0x2d87a0u: goto label_2d87a0;
        case 0x2d87a4u: goto label_2d87a4;
        case 0x2d87a8u: goto label_2d87a8;
        case 0x2d87acu: goto label_2d87ac;
        case 0x2d87b0u: goto label_2d87b0;
        case 0x2d87b4u: goto label_2d87b4;
        case 0x2d87b8u: goto label_2d87b8;
        case 0x2d87bcu: goto label_2d87bc;
        case 0x2d87c0u: goto label_2d87c0;
        case 0x2d87c4u: goto label_2d87c4;
        case 0x2d87c8u: goto label_2d87c8;
        case 0x2d87ccu: goto label_2d87cc;
        case 0x2d87d0u: goto label_2d87d0;
        case 0x2d87d4u: goto label_2d87d4;
        case 0x2d87d8u: goto label_2d87d8;
        case 0x2d87dcu: goto label_2d87dc;
        case 0x2d87e0u: goto label_2d87e0;
        case 0x2d87e4u: goto label_2d87e4;
        case 0x2d87e8u: goto label_2d87e8;
        case 0x2d87ecu: goto label_2d87ec;
        case 0x2d87f0u: goto label_2d87f0;
        case 0x2d87f4u: goto label_2d87f4;
        case 0x2d87f8u: goto label_2d87f8;
        case 0x2d87fcu: goto label_2d87fc;
        case 0x2d8800u: goto label_2d8800;
        case 0x2d8804u: goto label_2d8804;
        case 0x2d8808u: goto label_2d8808;
        case 0x2d880cu: goto label_2d880c;
        case 0x2d8810u: goto label_2d8810;
        case 0x2d8814u: goto label_2d8814;
        case 0x2d8818u: goto label_2d8818;
        case 0x2d881cu: goto label_2d881c;
        default: break;
    }

    ctx->pc = 0x2d8740u;

label_2d8740:
    // 0x2d8740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2d8740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2d8744:
    // 0x2d8744: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2d8744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2d8748:
    // 0x2d8748: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2d8748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2d874c:
    // 0x2d874c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d874cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d8750:
    // 0x2d8750: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2d8750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2d8754:
    // 0x2d8754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d8754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d8758:
    // 0x2d8758: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2d8758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d875c:
    // 0x2d875c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2d8760:
    if (ctx->pc == 0x2D8760u) {
        ctx->pc = 0x2D8760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D875Cu;
        // 0x2d8760: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8764u;
        goto label_2d8764;
    }
    ctx->pc = 0x2D875Cu;
    {
        const bool branch_taken_0x2d875c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D875Cu;
        // 0x2d8760: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d875c) {
            ctx->pc = 0x2D8774u;
            goto label_2d8774;
        }
    }
    ctx->pc = 0x2D8764u;
label_2d8764:
    // 0x2d8764: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2d8764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d8768:
    // 0x2d8768: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2d8768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2d876c:
    // 0x2d876c: 0x60f809  jalr        $v1
label_2d8770:
    if (ctx->pc == 0x2D8770u) {
        ctx->pc = 0x2D8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D876Cu;
        // 0x2d8770: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8774u;
        goto label_2d8774;
    }
    ctx->pc = 0x2D876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D8774u);
        ctx->pc = 0x2D8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D876Cu;
        // 0x2d8770: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D876Cu, 0x2D8774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D8774u;
label_2d8774:
    // 0x2d8774: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2d8774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_2d8778:
    // 0x2d8778: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x2d8778u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2d877c:
    // 0x2d877c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2d877cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2d8780:
    // 0x2d8780: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2d8780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2d8784:
    // 0x2d8784: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2d8784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2d8788:
    // 0x2d8788: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2d878c:
    if (ctx->pc == 0x2D878Cu) {
        ctx->pc = 0x2D878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8788u;
        // 0x2d878c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8790u;
        goto label_2d8790;
    }
    ctx->pc = 0x2D8788u;
    {
        const bool branch_taken_0x2d8788 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8788u;
        // 0x2d878c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8788) {
            ctx->pc = 0x2D87A0u;
            goto label_2d87a0;
        }
    }
    ctx->pc = 0x2D8790u;
label_2d8790:
    // 0x2d8790: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2d8790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d8794:
    // 0x2d8794: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2d8794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2d8798:
    // 0x2d8798: 0x60f809  jalr        $v1
label_2d879c:
    if (ctx->pc == 0x2D879Cu) {
        ctx->pc = 0x2D879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8798u;
        // 0x2d879c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D87A0u;
        goto label_2d87a0;
    }
    ctx->pc = 0x2D8798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D87A0u);
        ctx->pc = 0x2D879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8798u;
        // 0x2d879c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8798u, 0x2D87A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D87A0u;
label_2d87a0:
    // 0x2d87a0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2d87a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2d87a4:
    // 0x2d87a4: 0x26120018  addiu       $s2, $s0, 0x18
    ctx->pc = 0x2d87a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_2d87a8:
    // 0x2d87a8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2d87a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2d87ac:
    // 0x2d87ac: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2d87acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_2d87b0:
    // 0x2d87b0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2d87b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2d87b4:
    // 0x2d87b4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2d87b8:
    if (ctx->pc == 0x2D87B8u) {
        ctx->pc = 0x2D87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87B4u;
        // 0x2d87b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D87BCu;
        goto label_2d87bc;
    }
    ctx->pc = 0x2D87B4u;
    {
        const bool branch_taken_0x2d87b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87B4u;
        // 0x2d87b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d87b4) {
            ctx->pc = 0x2D87CCu;
            goto label_2d87cc;
        }
    }
    ctx->pc = 0x2D87BCu;
label_2d87bc:
    // 0x2d87bc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2d87bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2d87c0:
    // 0x2d87c0: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2d87c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2d87c4:
    // 0x2d87c4: 0x60f809  jalr        $v1
label_2d87c8:
    if (ctx->pc == 0x2D87C8u) {
        ctx->pc = 0x2D87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87C4u;
        // 0x2d87c8: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D87CCu;
        goto label_2d87cc;
    }
    ctx->pc = 0x2D87C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D87CCu);
        ctx->pc = 0x2D87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87C4u;
        // 0x2d87c8: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D87C4u, 0x2D87CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D87CCu;
label_2d87cc:
    // 0x2d87cc: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x2d87ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_2d87d0:
    // 0x2d87d0: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x2d87d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_2d87d4:
    // 0x2d87d4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2d87d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_2d87d8:
    // 0x2d87d8: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x2d87d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_2d87dc:
    // 0x2d87dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2d87dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2d87e0:
    // 0x2d87e0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2d87e4:
    if (ctx->pc == 0x2D87E4u) {
        ctx->pc = 0x2D87E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87E0u;
        // 0x2d87e4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D87E8u;
        goto label_2d87e8;
    }
    ctx->pc = 0x2D87E0u;
    {
        const bool branch_taken_0x2d87e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D87E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87E0u;
        // 0x2d87e4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d87e0) {
            ctx->pc = 0x2D87F8u;
            goto label_2d87f8;
        }
    }
    ctx->pc = 0x2D87E8u;
label_2d87e8:
    // 0x2d87e8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2d87e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d87ec:
    // 0x2d87ec: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x2d87ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_2d87f0:
    // 0x2d87f0: 0x60f809  jalr        $v1
label_2d87f4:
    if (ctx->pc == 0x2D87F4u) {
        ctx->pc = 0x2D87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87F0u;
        // 0x2d87f4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D87F8u;
        goto label_2d87f8;
    }
    ctx->pc = 0x2D87F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2D87F8u);
        ctx->pc = 0x2D87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D87F0u;
        // 0x2d87f4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D87F0u, 0x2D87F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D87F8u;
label_2d87f8:
    // 0x2d87f8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2d87f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2d87fc:
    // 0x2d87fc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2d87fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_2d8800:
    // 0x2d8800: 0xc0c6edc  jal         func_31BB70
label_2d8804:
    if (ctx->pc == 0x2D8804u) {
        ctx->pc = 0x2D8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8800u;
        // 0x2d8804: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8808u;
        goto label_2d8808;
    }
    ctx->pc = 0x2D8800u;
    SET_GPR_U32(ctx, 31, 0x2D8808u);
    ctx->pc = 0x2D8804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8800u;
    // 0x2d8804: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BB70u, 0x2D8800u, 0x2D8808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8808u;
label_2d8808:
    // 0x2d8808: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2d8808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d880c:
    // 0x2d880c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2d880cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d8810:
    // 0x2d8810: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2d8810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d8814:
    // 0x2d8814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d8814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d8818:
    // 0x2d8818: 0x3e00008  jr          $ra
label_2d881c:
    if (ctx->pc == 0x2D881Cu) {
        ctx->pc = 0x2D881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8818u;
        // 0x2d881c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D8820u;
        goto label_fallthrough_0x2d8818;
    }
    ctx->pc = 0x2D8818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8818u;
        // 0x2d881c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d8818:
    ctx->pc = 0x2D8820u;
}
