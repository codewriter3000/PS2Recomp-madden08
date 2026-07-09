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

// Function: FUN_0055a770
// Address: 0x55a770 - 0x55a890
void FUN_0055a770_0x55a770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a770_0x55a770");
#endif

    switch (ctx->pc) {
        case 0x55a790u: goto label_55a790;
        case 0x55a7ccu: goto label_55a7cc;
        case 0x55a80cu: goto label_55a80c;
        case 0x55a81cu: goto label_55a81c;
        case 0x55a82cu: goto label_55a82c;
        case 0x55a840u: goto label_55a840;
        default: break;
    }

    ctx->pc = 0x55a770u;

    // 0x55a770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a774: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x55a774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a77c: 0x9043011b  lbu         $v1, 0x11B($v0)
    ctx->pc = 0x55a77cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 283)));
    // 0x55a780: 0x14600041  bnez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x55A780u;
    {
        const bool branch_taken_0x55a780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A780u;
        // 0x55a784: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a780) {
            ctx->pc = 0x55A888u;
            goto label_55a888;
        }
    }
    ctx->pc = 0x55A788u;
    // 0x55a788: 0xc156884  jal         func_55A210
    ctx->pc = 0x55A788u;
    SET_GPR_U32(ctx, 31, 0x55A790u);
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x55A788u, 0x55A790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A790u;
label_55a790:
    // 0x55a790: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55A790u;
    {
        const bool branch_taken_0x55a790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A790u;
        // 0x55a794: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a790) {
            ctx->pc = 0x55A7C4u;
            goto label_55a7c4;
        }
    }
    ctx->pc = 0x55A798u;
    // 0x55a798: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55A798u;
    {
        const bool branch_taken_0x55a798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A798u;
        // 0x55a79c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a798) {
            ctx->pc = 0x55A7ACu;
            goto label_55a7ac;
        }
    }
    ctx->pc = 0x55A7A0u;
    // 0x55a7a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x55a7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55a7a4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x55a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x55a7a8: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x55a7a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_55a7ac:
    // 0x55a7ac: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55A7ACu;
    {
        const bool branch_taken_0x55a7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A7ACu;
        // 0x55a7b0: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a7ac) {
            ctx->pc = 0x55A7C4u;
            goto label_55a7c4;
        }
    }
    ctx->pc = 0x55A7B4u;
    // 0x55a7b4: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55a7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a7b8: 0x8c65e5c4  lw          $a1, -0x1A3C($v1)
    ctx->pc = 0x55a7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960580)));
    // 0x55a7bc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x55A7BCu;
    {
        const bool branch_taken_0x55a7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A7BCu;
        // 0x55a7c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a7bc) {
            ctx->pc = 0x55A86Cu;
            goto label_55a86c;
        }
    }
    ctx->pc = 0x55A7C4u;
label_55a7c4:
    // 0x55a7c4: 0xc156e22  jal         func_55B888
    ctx->pc = 0x55A7C4u;
    SET_GPR_U32(ctx, 31, 0x55A7CCu);
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x55A7C4u, 0x55A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A7CCu;
label_55a7cc:
    // 0x55a7cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x55a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55a7d0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x55A7D0u;
    {
        const bool branch_taken_0x55a7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A7D0u;
        // 0x55a7d4: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a7d0) {
            ctx->pc = 0x55A804u;
            goto label_55a804;
        }
    }
    ctx->pc = 0x55A7D8u;
    // 0x55a7d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55A7D8u;
    {
        const bool branch_taken_0x55a7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A7D8u;
        // 0x55a7dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a7d8) {
            ctx->pc = 0x55A7ECu;
            goto label_55a7ec;
        }
    }
    ctx->pc = 0x55A7E0u;
    // 0x55a7e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x55a7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55a7e4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x55a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x55a7e8: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x55a7e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_55a7ec:
    // 0x55a7ec: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55A7ECu;
    {
        const bool branch_taken_0x55a7ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A7ECu;
        // 0x55a7f0: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a7ec) {
            ctx->pc = 0x55A804u;
            goto label_55a804;
        }
    }
    ctx->pc = 0x55A7F4u;
    // 0x55a7f4: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a7f8: 0x8c65e5c8  lw          $a1, -0x1A38($v1)
    ctx->pc = 0x55a7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960584)));
    // 0x55a7fc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x55A7FCu;
    {
        const bool branch_taken_0x55a7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A7FCu;
        // 0x55a800: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a7fc) {
            ctx->pc = 0x55A86Cu;
            goto label_55a86c;
        }
    }
    ctx->pc = 0x55A804u;
label_55a804:
    // 0x55a804: 0xc156e22  jal         func_55B888
    ctx->pc = 0x55A804u;
    SET_GPR_U32(ctx, 31, 0x55A80Cu);
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x55A804u, 0x55A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A80Cu;
label_55a80c:
    // 0x55a80c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55A80Cu;
    {
        const bool branch_taken_0x55a80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55a80c) {
            ctx->pc = 0x55A824u;
            goto label_55a824;
        }
    }
    ctx->pc = 0x55A814u;
    // 0x55a814: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x55A814u;
    SET_GPR_U32(ctx, 31, 0x55A81Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x55A814u, 0x55A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A81Cu;
label_55a81c:
    // 0x55a81c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55A81Cu;
    {
        const bool branch_taken_0x55a81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A81Cu;
        // 0x55a820: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a81c) {
            ctx->pc = 0x55A84Cu;
            goto label_55a84c;
        }
    }
    ctx->pc = 0x55A824u;
label_55a824:
    // 0x55a824: 0xc156e22  jal         func_55B888
    ctx->pc = 0x55A824u;
    SET_GPR_U32(ctx, 31, 0x55A82Cu);
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x55A824u, 0x55A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A82Cu;
label_55a82c:
    // 0x55a82c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55a830: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x55A830u;
    {
        const bool branch_taken_0x55a830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A830u;
        // 0x55a834: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a830) {
            ctx->pc = 0x55A860u;
            goto label_55a860;
        }
    }
    ctx->pc = 0x55A838u;
    // 0x55a838: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x55A838u;
    SET_GPR_U32(ctx, 31, 0x55A840u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x55A838u, 0x55A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A840u;
label_55a840:
    // 0x55a840: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55A840u;
    {
        const bool branch_taken_0x55a840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A840u;
        // 0x55a844: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a840) {
            ctx->pc = 0x55A860u;
            goto label_55a860;
        }
    }
    ctx->pc = 0x55A848u;
    // 0x55a848: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x55a848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_55a84c:
    // 0x55a84c: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a850: 0x8c44e5b8  lw          $a0, -0x1A48($v0)
    ctx->pc = 0x55a850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960568)));
    // 0x55a854: 0xac600114  sw          $zero, 0x114($v1)
    ctx->pc = 0x55a854u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 276), GPR_U32(ctx, 0));
    // 0x55a858: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55A858u;
    {
        const bool branch_taken_0x55a858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A858u;
        // 0x55a85c: 0xac640104  sw          $a0, 0x104($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a858) {
            ctx->pc = 0x55A874u;
            goto label_55a874;
        }
    }
    ctx->pc = 0x55A860u;
label_55a860:
    // 0x55a860: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x55a860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a864: 0x8c65e5bc  lw          $a1, -0x1A44($v1)
    ctx->pc = 0x55a864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960572)));
    // 0x55a868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55a868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55a86c:
    // 0x55a86c: 0xac820114  sw          $v0, 0x114($a0)
    ctx->pc = 0x55a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 276), GPR_U32(ctx, 2));
    // 0x55a870: 0xac850104  sw          $a1, 0x104($a0)
    ctx->pc = 0x55a870u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 260), GPR_U32(ctx, 5));
label_55a874:
    // 0x55a874: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55a87c: 0xa062011b  sb          $v0, 0x11B($v1)
    ctx->pc = 0x55a87cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 283), (uint8_t)GPR_U32(ctx, 2));
    // 0x55a880: 0xac600108  sw          $zero, 0x108($v1)
    ctx->pc = 0x55a880u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 0));
    // 0x55a884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55a888:
    // 0x55a888: 0x3e00008  jr          $ra
    ctx->pc = 0x55A888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A888u;
        // 0x55a88c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A890u;
}
