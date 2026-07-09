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

// Function: FUN_0031e630
// Address: 0x31e630 - 0x31e810
void FUN_0031e630_0x31e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031e630_0x31e630");
#endif

    switch (ctx->pc) {
        case 0x31e630u: goto label_31e630;
        case 0x31e634u: goto label_31e634;
        case 0x31e638u: goto label_31e638;
        case 0x31e63cu: goto label_31e63c;
        case 0x31e640u: goto label_31e640;
        case 0x31e644u: goto label_31e644;
        case 0x31e648u: goto label_31e648;
        case 0x31e64cu: goto label_31e64c;
        case 0x31e650u: goto label_31e650;
        case 0x31e654u: goto label_31e654;
        case 0x31e658u: goto label_31e658;
        case 0x31e65cu: goto label_31e65c;
        case 0x31e660u: goto label_31e660;
        case 0x31e664u: goto label_31e664;
        case 0x31e668u: goto label_31e668;
        case 0x31e66cu: goto label_31e66c;
        case 0x31e670u: goto label_31e670;
        case 0x31e674u: goto label_31e674;
        case 0x31e678u: goto label_31e678;
        case 0x31e67cu: goto label_31e67c;
        case 0x31e680u: goto label_31e680;
        case 0x31e684u: goto label_31e684;
        case 0x31e688u: goto label_31e688;
        case 0x31e68cu: goto label_31e68c;
        case 0x31e690u: goto label_31e690;
        case 0x31e694u: goto label_31e694;
        case 0x31e698u: goto label_31e698;
        case 0x31e69cu: goto label_31e69c;
        case 0x31e6a0u: goto label_31e6a0;
        case 0x31e6a4u: goto label_31e6a4;
        case 0x31e6a8u: goto label_31e6a8;
        case 0x31e6acu: goto label_31e6ac;
        case 0x31e6b0u: goto label_31e6b0;
        case 0x31e6b4u: goto label_31e6b4;
        case 0x31e6b8u: goto label_31e6b8;
        case 0x31e6bcu: goto label_31e6bc;
        case 0x31e6c0u: goto label_31e6c0;
        case 0x31e6c4u: goto label_31e6c4;
        case 0x31e6c8u: goto label_31e6c8;
        case 0x31e6ccu: goto label_31e6cc;
        case 0x31e6d0u: goto label_31e6d0;
        case 0x31e6d4u: goto label_31e6d4;
        case 0x31e6d8u: goto label_31e6d8;
        case 0x31e6dcu: goto label_31e6dc;
        case 0x31e6e0u: goto label_31e6e0;
        case 0x31e6e4u: goto label_31e6e4;
        case 0x31e6e8u: goto label_31e6e8;
        case 0x31e6ecu: goto label_31e6ec;
        case 0x31e6f0u: goto label_31e6f0;
        case 0x31e6f4u: goto label_31e6f4;
        case 0x31e6f8u: goto label_31e6f8;
        case 0x31e6fcu: goto label_31e6fc;
        case 0x31e700u: goto label_31e700;
        case 0x31e704u: goto label_31e704;
        case 0x31e708u: goto label_31e708;
        case 0x31e70cu: goto label_31e70c;
        case 0x31e710u: goto label_31e710;
        case 0x31e714u: goto label_31e714;
        case 0x31e718u: goto label_31e718;
        case 0x31e71cu: goto label_31e71c;
        case 0x31e720u: goto label_31e720;
        case 0x31e724u: goto label_31e724;
        case 0x31e728u: goto label_31e728;
        case 0x31e72cu: goto label_31e72c;
        case 0x31e730u: goto label_31e730;
        case 0x31e734u: goto label_31e734;
        case 0x31e738u: goto label_31e738;
        case 0x31e73cu: goto label_31e73c;
        case 0x31e740u: goto label_31e740;
        case 0x31e744u: goto label_31e744;
        case 0x31e748u: goto label_31e748;
        case 0x31e74cu: goto label_31e74c;
        case 0x31e750u: goto label_31e750;
        case 0x31e754u: goto label_31e754;
        case 0x31e758u: goto label_31e758;
        case 0x31e75cu: goto label_31e75c;
        case 0x31e760u: goto label_31e760;
        case 0x31e764u: goto label_31e764;
        case 0x31e768u: goto label_31e768;
        case 0x31e76cu: goto label_31e76c;
        case 0x31e770u: goto label_31e770;
        case 0x31e774u: goto label_31e774;
        case 0x31e778u: goto label_31e778;
        case 0x31e77cu: goto label_31e77c;
        case 0x31e780u: goto label_31e780;
        case 0x31e784u: goto label_31e784;
        case 0x31e788u: goto label_31e788;
        case 0x31e78cu: goto label_31e78c;
        case 0x31e790u: goto label_31e790;
        case 0x31e794u: goto label_31e794;
        case 0x31e798u: goto label_31e798;
        case 0x31e79cu: goto label_31e79c;
        case 0x31e7a0u: goto label_31e7a0;
        case 0x31e7a4u: goto label_31e7a4;
        case 0x31e7a8u: goto label_31e7a8;
        case 0x31e7acu: goto label_31e7ac;
        case 0x31e7b0u: goto label_31e7b0;
        case 0x31e7b4u: goto label_31e7b4;
        case 0x31e7b8u: goto label_31e7b8;
        case 0x31e7bcu: goto label_31e7bc;
        case 0x31e7c0u: goto label_31e7c0;
        case 0x31e7c4u: goto label_31e7c4;
        case 0x31e7c8u: goto label_31e7c8;
        case 0x31e7ccu: goto label_31e7cc;
        case 0x31e7d0u: goto label_31e7d0;
        case 0x31e7d4u: goto label_31e7d4;
        case 0x31e7d8u: goto label_31e7d8;
        case 0x31e7dcu: goto label_31e7dc;
        case 0x31e7e0u: goto label_31e7e0;
        case 0x31e7e4u: goto label_31e7e4;
        case 0x31e7e8u: goto label_31e7e8;
        case 0x31e7ecu: goto label_31e7ec;
        case 0x31e7f0u: goto label_31e7f0;
        case 0x31e7f4u: goto label_31e7f4;
        case 0x31e7f8u: goto label_31e7f8;
        case 0x31e7fcu: goto label_31e7fc;
        case 0x31e800u: goto label_31e800;
        case 0x31e804u: goto label_31e804;
        case 0x31e808u: goto label_31e808;
        case 0x31e80cu: goto label_31e80c;
        default: break;
    }

    ctx->pc = 0x31e630u;

label_31e630:
    // 0x31e630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31e630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31e634:
    // 0x31e634: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31e634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31e638:
    // 0x31e638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31e638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31e63c:
    // 0x31e63c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31e640:
    // 0x31e640: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31e640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31e644:
    // 0x31e644: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31e644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31e648:
    // 0x31e648: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x31e648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
label_31e64c:
    // 0x31e64c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_31e650:
    if (ctx->pc == 0x31E650u) {
        ctx->pc = 0x31E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E64Cu;
        // 0x31e650: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E654u;
        goto label_31e654;
    }
    ctx->pc = 0x31E64Cu;
    {
        const bool branch_taken_0x31e64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E64Cu;
        // 0x31e650: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e64c) {
            ctx->pc = 0x31E698u;
            goto label_31e698;
        }
    }
    ctx->pc = 0x31E654u;
label_31e654:
    // 0x31e654: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x31e654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_31e658:
    // 0x31e658: 0x10c0005b  beqz        $a2, . + 4 + (0x5B << 2)
label_31e65c:
    if (ctx->pc == 0x31E65Cu) {
        ctx->pc = 0x31E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E658u;
        // 0x31e65c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E660u;
        goto label_31e660;
    }
    ctx->pc = 0x31E658u;
    {
        const bool branch_taken_0x31e658 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E658u;
        // 0x31e65c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e658) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E660u;
label_31e660:
    // 0x31e660: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31e660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e664:
    // 0x31e664: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31e664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31e668:
    // 0x31e668: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e66c:
    // 0x31e66c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31e66cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e670:
    // 0x31e670: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e674:
    // 0x31e674: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x31e674u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_31e678:
    // 0x31e678: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31e678u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31e67c:
    // 0x31e67c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31e67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31e680:
    // 0x31e680: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31e680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31e684:
    // 0x31e684: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e688:
    // 0x31e688: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_31e68c:
    if (ctx->pc == 0x31E68Cu) {
        ctx->pc = 0x31E690u;
        goto label_31e690;
    }
    ctx->pc = 0x31E688u;
    {
        const bool branch_taken_0x31e688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31e688) {
            ctx->pc = 0x31E794u;
            goto label_31e794;
        }
    }
    ctx->pc = 0x31E690u;
label_31e690:
    // 0x31e690: 0x10000045  b           . + 4 + (0x45 << 2)
label_31e694:
    if (ctx->pc == 0x31E694u) {
        ctx->pc = 0x31E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E690u;
        // 0x31e694: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E698u;
        goto label_31e698;
    }
    ctx->pc = 0x31E690u;
    {
        const bool branch_taken_0x31e690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E690u;
        // 0x31e694: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e690) {
            ctx->pc = 0x31E7A8u;
            goto label_31e7a8;
        }
    }
    ctx->pc = 0x31E698u;
label_31e698:
    // 0x31e698: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x31e698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31e69c:
    // 0x31e69c: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
label_31e6a0:
    if (ctx->pc == 0x31E6A0u) {
        ctx->pc = 0x31E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E69Cu;
        // 0x31e6a0: 0x8d062cbc  lw          $a2, 0x2CBC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6A4u;
        goto label_31e6a4;
    }
    ctx->pc = 0x31E69Cu;
    {
        const bool branch_taken_0x31e69c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E69Cu;
        // 0x31e6a0: 0x8d062cbc  lw          $a2, 0x2CBC($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e69c) {
            ctx->pc = 0x31E75Cu;
            goto label_31e75c;
        }
    }
    ctx->pc = 0x31E6A4u;
label_31e6a4:
    // 0x31e6a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31e6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31e6a8:
    // 0x31e6a8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x31e6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_31e6ac:
    // 0x31e6ac: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x31e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_31e6b0:
    // 0x31e6b0: 0x40f809  jalr        $v0
label_31e6b4:
    if (ctx->pc == 0x31E6B4u) {
        ctx->pc = 0x31E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6B0u;
        // 0x31e6b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6B8u;
        goto label_31e6b8;
    }
    ctx->pc = 0x31E6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E6B8u);
        ctx->pc = 0x31E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6B0u;
        // 0x31e6b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E6B0u, 0x31E6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E6B8u;
label_31e6b8:
    // 0x31e6b8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31e6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31e6bc:
    // 0x31e6bc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x31e6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_31e6c0:
    // 0x31e6c0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_31e6c4:
    if (ctx->pc == 0x31E6C4u) {
        ctx->pc = 0x31E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6C0u;
        // 0x31e6c4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6C8u;
        goto label_31e6c8;
    }
    ctx->pc = 0x31E6C0u;
    {
        const bool branch_taken_0x31e6c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6C0u;
        // 0x31e6c4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e6c0) {
            ctx->pc = 0x31E730u;
            goto label_31e730;
        }
    }
    ctx->pc = 0x31E6C8u;
label_31e6c8:
    // 0x31e6c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31e6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31e6cc:
    // 0x31e6cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31e6d0:
    // 0x31e6d0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31e6d4:
    // 0x31e6d4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e6d8:
    // 0x31e6d8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31e6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e6dc:
    // 0x31e6dc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e6e0:
    // 0x31e6e0: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x31e6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_31e6e4:
    // 0x31e6e4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31e6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31e6e8:
    // 0x31e6e8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31e6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e6ec:
    // 0x31e6ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e6f0:
    // 0x31e6f0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e6f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e6f4:
    // 0x31e6f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e6f8:
    if (ctx->pc == 0x31E6F8u) {
        ctx->pc = 0x31E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E6F4u;
        // 0x31e6f8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E6FCu;
        goto label_31e6fc;
    }
    ctx->pc = 0x31E6F4u;
    {
        const bool branch_taken_0x31e6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e6f4) {
            ctx->pc = 0x31E6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E6F4u;
            // 0x31e6f8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E710u;
            goto label_31e710;
        }
    }
    ctx->pc = 0x31E6FCu;
label_31e6fc:
    // 0x31e6fc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e700:
    // 0x31e700: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e704:
    // 0x31e704: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e708:
    // 0x31e708: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e70c:
    if (ctx->pc == 0x31E70Cu) {
        ctx->pc = 0x31E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E708u;
        // 0x31e70c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E710u;
        goto label_31e710;
    }
    ctx->pc = 0x31E708u;
    {
        const bool branch_taken_0x31e708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E708u;
        // 0x31e70c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e708) {
            ctx->pc = 0x31E724u;
            goto label_31e724;
        }
    }
    ctx->pc = 0x31E710u;
label_31e710:
    // 0x31e710: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e714:
    // 0x31e714: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e718:
    // 0x31e718: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e71c:
    // 0x31e71c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31e71cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31e720:
    // 0x31e720: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31e720u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31e724:
    // 0x31e724: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31e724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31e728:
    // 0x31e728: 0x10000034  b           . + 4 + (0x34 << 2)
label_31e72c:
    if (ctx->pc == 0x31E72Cu) {
        ctx->pc = 0x31E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E728u;
        // 0x31e72c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E730u;
        goto label_31e730;
    }
    ctx->pc = 0x31E728u;
    {
        const bool branch_taken_0x31e728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E728u;
        // 0x31e72c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e728) {
            ctx->pc = 0x31E7FCu;
            goto label_31e7fc;
        }
    }
    ctx->pc = 0x31E730u;
label_31e730:
    // 0x31e730: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e734:
    // 0x31e734: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e738:
    // 0x31e738: 0x40f809  jalr        $v0
label_31e73c:
    if (ctx->pc == 0x31E73Cu) {
        ctx->pc = 0x31E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E738u;
        // 0x31e73c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E740u;
        goto label_31e740;
    }
    ctx->pc = 0x31E738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E740u);
        ctx->pc = 0x31E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E738u;
        // 0x31e73c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E738u, 0x31E740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E740u;
label_31e740:
    // 0x31e740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e744:
    // 0x31e744: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31e744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_31e748:
    // 0x31e748: 0xc0ca318  jal         func_328C60
label_31e74c:
    if (ctx->pc == 0x31E74Cu) {
        ctx->pc = 0x31E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E748u;
        // 0x31e74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E750u;
        goto label_31e750;
    }
    ctx->pc = 0x31E748u;
    SET_GPR_U32(ctx, 31, 0x31E750u);
    ctx->pc = 0x31E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E748u;
    // 0x31e74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31E748u, 0x31E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E750u;
label_31e750:
    // 0x31e750: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31e750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31e754:
    // 0x31e754: 0x10000026  b           . + 4 + (0x26 << 2)
label_31e758:
    if (ctx->pc == 0x31E758u) {
        ctx->pc = 0x31E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E754u;
        // 0x31e758: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E75Cu;
        goto label_31e75c;
    }
    ctx->pc = 0x31E754u;
    {
        const bool branch_taken_0x31e754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E754u;
        // 0x31e758: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e754) {
            ctx->pc = 0x31E7F0u;
            goto label_31e7f0;
        }
    }
    ctx->pc = 0x31E75Cu;
label_31e75c:
    // 0x31e75c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_31e760:
    if (ctx->pc == 0x31E760u) {
        ctx->pc = 0x31E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E75Cu;
        // 0x31e760: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E764u;
        goto label_31e764;
    }
    ctx->pc = 0x31E75Cu;
    {
        const bool branch_taken_0x31e75c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E75Cu;
        // 0x31e760: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e75c) {
            ctx->pc = 0x31E7C8u;
            goto label_31e7c8;
        }
    }
    ctx->pc = 0x31E764u;
label_31e764:
    // 0x31e764: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31e764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31e768:
    // 0x31e768: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31e768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31e76c:
    // 0x31e76c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31e76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31e770:
    // 0x31e770: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31e770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31e774:
    // 0x31e774: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31e774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31e778:
    // 0x31e778: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x31e778u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_31e77c:
    // 0x31e77c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31e77cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31e780:
    // 0x31e780: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31e780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31e784:
    // 0x31e784: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31e784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31e788:
    // 0x31e788: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31e788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31e78c:
    // 0x31e78c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31e790:
    if (ctx->pc == 0x31E790u) {
        ctx->pc = 0x31E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E78Cu;
        // 0x31e790: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E794u;
        goto label_31e794;
    }
    ctx->pc = 0x31E78Cu;
    {
        const bool branch_taken_0x31e78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31e78c) {
            ctx->pc = 0x31E790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31E78Cu;
            // 0x31e790: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31E7A8u;
            goto label_31e7a8;
        }
    }
    ctx->pc = 0x31E794u;
label_31e794:
    // 0x31e794: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31e794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31e798:
    // 0x31e798: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31e798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31e79c:
    // 0x31e79c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31e79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31e7a0:
    // 0x31e7a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31e7a4:
    if (ctx->pc == 0x31E7A4u) {
        ctx->pc = 0x31E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7A0u;
        // 0x31e7a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7A8u;
        goto label_31e7a8;
    }
    ctx->pc = 0x31E7A0u;
    {
        const bool branch_taken_0x31e7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7A0u;
        // 0x31e7a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7a0) {
            ctx->pc = 0x31E7BCu;
            goto label_31e7bc;
        }
    }
    ctx->pc = 0x31E7A8u;
label_31e7a8:
    // 0x31e7a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31e7ac:
    // 0x31e7ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31e7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31e7b0:
    // 0x31e7b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31e7b4:
    // 0x31e7b4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31e7b8:
    // 0x31e7b8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31e7bc:
    // 0x31e7bc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x31e7bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31e7c0:
    // 0x31e7c0: 0x1000000e  b           . + 4 + (0xE << 2)
label_31e7c4:
    if (ctx->pc == 0x31E7C4u) {
        ctx->pc = 0x31E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7C0u;
        // 0x31e7c4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7C8u;
        goto label_31e7c8;
    }
    ctx->pc = 0x31E7C0u;
    {
        const bool branch_taken_0x31e7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7C0u;
        // 0x31e7c4: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e7c0) {
            ctx->pc = 0x31E7FCu;
            goto label_31e7fc;
        }
    }
    ctx->pc = 0x31E7C8u;
label_31e7c8:
    // 0x31e7c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31e7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31e7cc:
    // 0x31e7cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31e7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31e7d0:
    // 0x31e7d0: 0x40f809  jalr        $v0
label_31e7d4:
    if (ctx->pc == 0x31E7D4u) {
        ctx->pc = 0x31E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7D0u;
        // 0x31e7d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7D8u;
        goto label_31e7d8;
    }
    ctx->pc = 0x31E7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31E7D8u);
        ctx->pc = 0x31E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7D0u;
        // 0x31e7d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E7D0u, 0x31E7D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E7D8u;
label_31e7d8:
    // 0x31e7d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31e7d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31e7dc:
    // 0x31e7dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31e7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_31e7e0:
    // 0x31e7e0: 0xc0ca318  jal         func_328C60
label_31e7e4:
    if (ctx->pc == 0x31E7E4u) {
        ctx->pc = 0x31E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E7E0u;
        // 0x31e7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E7E8u;
        goto label_31e7e8;
    }
    ctx->pc = 0x31E7E0u;
    SET_GPR_U32(ctx, 31, 0x31E7E8u);
    ctx->pc = 0x31E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E7E0u;
    // 0x31e7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31E7E0u, 0x31E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31E7E8u;
label_31e7e8:
    // 0x31e7e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31e7ec:
    // 0x31e7ec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x31e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_31e7f0:
    // 0x31e7f0: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x31e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_31e7f4:
    // 0x31e7f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31e7f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31e7f8:
    // 0x31e7f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31e7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31e7fc:
    // 0x31e7fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31e7fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31e800:
    // 0x31e800: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31e800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31e804:
    // 0x31e804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31e804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31e808:
    // 0x31e808: 0x3e00008  jr          $ra
label_31e80c:
    if (ctx->pc == 0x31E80Cu) {
        ctx->pc = 0x31E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E808u;
        // 0x31e80c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E810u;
        goto label_fallthrough_0x31e808;
    }
    ctx->pc = 0x31E808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E808u;
        // 0x31e80c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31e808:
    ctx->pc = 0x31E810u;
}
