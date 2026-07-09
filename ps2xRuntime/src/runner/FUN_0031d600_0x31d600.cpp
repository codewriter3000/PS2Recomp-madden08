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

// Function: FUN_0031d600
// Address: 0x31d600 - 0x31d6fc
void FUN_0031d600_0x31d600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031d600_0x31d600");
#endif

    switch (ctx->pc) {
        case 0x31d600u: goto label_31d600;
        case 0x31d604u: goto label_31d604;
        case 0x31d608u: goto label_31d608;
        case 0x31d60cu: goto label_31d60c;
        case 0x31d610u: goto label_31d610;
        case 0x31d614u: goto label_31d614;
        case 0x31d618u: goto label_31d618;
        case 0x31d61cu: goto label_31d61c;
        case 0x31d620u: goto label_31d620;
        case 0x31d624u: goto label_31d624;
        case 0x31d628u: goto label_31d628;
        case 0x31d62cu: goto label_31d62c;
        case 0x31d630u: goto label_31d630;
        case 0x31d634u: goto label_31d634;
        case 0x31d638u: goto label_31d638;
        case 0x31d63cu: goto label_31d63c;
        case 0x31d640u: goto label_31d640;
        case 0x31d644u: goto label_31d644;
        case 0x31d648u: goto label_31d648;
        case 0x31d64cu: goto label_31d64c;
        case 0x31d650u: goto label_31d650;
        case 0x31d654u: goto label_31d654;
        case 0x31d658u: goto label_31d658;
        case 0x31d65cu: goto label_31d65c;
        case 0x31d660u: goto label_31d660;
        case 0x31d664u: goto label_31d664;
        case 0x31d668u: goto label_31d668;
        case 0x31d66cu: goto label_31d66c;
        case 0x31d670u: goto label_31d670;
        case 0x31d674u: goto label_31d674;
        case 0x31d678u: goto label_31d678;
        case 0x31d67cu: goto label_31d67c;
        case 0x31d680u: goto label_31d680;
        case 0x31d684u: goto label_31d684;
        case 0x31d688u: goto label_31d688;
        case 0x31d68cu: goto label_31d68c;
        case 0x31d690u: goto label_31d690;
        case 0x31d694u: goto label_31d694;
        case 0x31d698u: goto label_31d698;
        case 0x31d69cu: goto label_31d69c;
        case 0x31d6a0u: goto label_31d6a0;
        case 0x31d6a4u: goto label_31d6a4;
        case 0x31d6a8u: goto label_31d6a8;
        case 0x31d6acu: goto label_31d6ac;
        case 0x31d6b0u: goto label_31d6b0;
        case 0x31d6b4u: goto label_31d6b4;
        case 0x31d6b8u: goto label_31d6b8;
        case 0x31d6bcu: goto label_31d6bc;
        case 0x31d6c0u: goto label_31d6c0;
        case 0x31d6c4u: goto label_31d6c4;
        case 0x31d6c8u: goto label_31d6c8;
        case 0x31d6ccu: goto label_31d6cc;
        case 0x31d6d0u: goto label_31d6d0;
        case 0x31d6d4u: goto label_31d6d4;
        case 0x31d6d8u: goto label_31d6d8;
        case 0x31d6dcu: goto label_31d6dc;
        case 0x31d6e0u: goto label_31d6e0;
        case 0x31d6e4u: goto label_31d6e4;
        case 0x31d6e8u: goto label_31d6e8;
        case 0x31d6ecu: goto label_31d6ec;
        case 0x31d6f0u: goto label_31d6f0;
        case 0x31d6f4u: goto label_31d6f4;
        case 0x31d6f8u: goto label_31d6f8;
        default: break;
    }

    ctx->pc = 0x31d600u;

label_31d600:
    // 0x31d600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d604:
    // 0x31d604: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d608:
    // 0x31d608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31d608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31d60c:
    // 0x31d60c: 0x18a00035  blez        $a1, . + 4 + (0x35 << 2)
label_31d610:
    if (ctx->pc == 0x31D610u) {
        ctx->pc = 0x31D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D60Cu;
        // 0x31d610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D614u;
        goto label_31d614;
    }
    ctx->pc = 0x31D60Cu;
    {
        const bool branch_taken_0x31d60c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x31D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D60Cu;
        // 0x31d610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d60c) {
            ctx->pc = 0x31D6E4u;
            goto label_31d6e4;
        }
    }
    ctx->pc = 0x31D614u;
label_31d614:
    // 0x31d614: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x31d614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d618:
    // 0x31d618: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d61c:
    // 0x31d61c: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d620:
    // 0x31d620: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_31d624:
    if (ctx->pc == 0x31D624u) {
        ctx->pc = 0x31D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D620u;
        // 0x31d624: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D628u;
        goto label_31d628;
    }
    ctx->pc = 0x31D620u;
    {
        const bool branch_taken_0x31d620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D620u;
        // 0x31d624: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d620) {
            ctx->pc = 0x31D6E8u;
            goto label_31d6e8;
        }
    }
    ctx->pc = 0x31D628u;
label_31d628:
    // 0x31d628: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31d628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_31d62c:
    // 0x31d62c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x31d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31d630:
    // 0x31d630: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31d630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31d634:
    // 0x31d634: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31d634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_31d638:
    // 0x31d638: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x31d638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31d63c:
    // 0x31d63c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31d63cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31d640:
    // 0x31d640: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31d644:
    // 0x31d644: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x31d644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_31d648:
    // 0x31d648: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x31d648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d64c:
    // 0x31d64c: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x31d64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_31d650:
    // 0x31d650: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_31d654:
    if (ctx->pc == 0x31D654u) {
        ctx->pc = 0x31D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D650u;
        // 0x31d654: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D658u;
        goto label_31d658;
    }
    ctx->pc = 0x31D650u;
    {
        const bool branch_taken_0x31d650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x31D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D650u;
        // 0x31d654: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d650) {
            ctx->pc = 0x31D664u;
            goto label_31d664;
        }
    }
    ctx->pc = 0x31D658u;
label_31d658:
    // 0x31d658: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x31d658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_31d65c:
    // 0x31d65c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_31d660:
    if (ctx->pc == 0x31D660u) {
        ctx->pc = 0x31D664u;
        goto label_31d664;
    }
    ctx->pc = 0x31D65Cu;
    {
        const bool branch_taken_0x31d65c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31d65c) {
            ctx->pc = 0x31D670u;
            goto label_31d670;
        }
    }
    ctx->pc = 0x31D664u;
label_31d664:
    // 0x31d664: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x31d664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_31d668:
    // 0x31d668: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x31d668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31d66c:
    // 0x31d66c: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x31d66cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_31d670:
    // 0x31d670: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
label_31d674:
    if (ctx->pc == 0x31D674u) {
        ctx->pc = 0x31D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D670u;
        // 0x31d674: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D678u;
        goto label_31d678;
    }
    ctx->pc = 0x31D670u;
    {
        const bool branch_taken_0x31d670 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D670u;
        // 0x31d674: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d670) {
            ctx->pc = 0x31D6E4u;
            goto label_31d6e4;
        }
    }
    ctx->pc = 0x31D678u;
label_31d678:
    // 0x31d678: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31d678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31d67c:
    // 0x31d67c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31d67cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31d680:
    // 0x31d680: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31d680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_31d684:
    // 0x31d684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31d684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_31d688:
    // 0x31d688: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31d688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31d68c:
    // 0x31d68c: 0xc0c5c68  jal         func_3171A0
label_31d690:
    if (ctx->pc == 0x31D690u) {
        ctx->pc = 0x31D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D68Cu;
        // 0x31d690: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D694u;
        goto label_31d694;
    }
    ctx->pc = 0x31D68Cu;
    SET_GPR_U32(ctx, 31, 0x31D694u);
    ctx->pc = 0x31D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D68Cu;
    // 0x31d690: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31D68Cu, 0x31D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D694u;
label_31d694:
    // 0x31d694: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x31d694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31d698:
    // 0x31d698: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_31d69c:
    if (ctx->pc == 0x31D69Cu) {
        ctx->pc = 0x31D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D698u;
        // 0x31d69c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6A0u;
        goto label_31d6a0;
    }
    ctx->pc = 0x31D698u;
    {
        const bool branch_taken_0x31d698 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D698u;
        // 0x31d69c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d698) {
            ctx->pc = 0x31D6B8u;
            goto label_31d6b8;
        }
    }
    ctx->pc = 0x31D6A0u;
label_31d6a0:
    // 0x31d6a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d6a4:
    // 0x31d6a4: 0x84440118  lh          $a0, 0x118($v0)
    ctx->pc = 0x31d6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 280)));
label_31d6a8:
    // 0x31d6a8: 0x8c43011c  lw          $v1, 0x11C($v0)
    ctx->pc = 0x31d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 284)));
label_31d6ac:
    // 0x31d6ac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x31d6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_31d6b0:
    // 0x31d6b0: 0x60f809  jalr        $v1
label_31d6b4:
    if (ctx->pc == 0x31D6B4u) {
        ctx->pc = 0x31D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6B0u;
        // 0x31d6b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6B8u;
        goto label_31d6b8;
    }
    ctx->pc = 0x31D6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31D6B8u);
        ctx->pc = 0x31D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6B0u;
        // 0x31d6b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D6B0u, 0x31D6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D6B8u;
label_31d6b8:
    // 0x31d6b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31d6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31d6bc:
    // 0x31d6bc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31d6bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31d6c0:
    // 0x31d6c0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31d6c4:
    // 0x31d6c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31d6c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31d6c8:
    // 0x31d6c8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31d6cc:
    if (ctx->pc == 0x31D6CCu) {
        ctx->pc = 0x31D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6C8u;
        // 0x31d6cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6D0u;
        goto label_31d6d0;
    }
    ctx->pc = 0x31D6C8u;
    {
        const bool branch_taken_0x31d6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6C8u;
        // 0x31d6cc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d6c8) {
            ctx->pc = 0x31D6E4u;
            goto label_31d6e4;
        }
    }
    ctx->pc = 0x31D6D0u;
label_31d6d0:
    // 0x31d6d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31d6d4:
    // 0x31d6d4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31d6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31d6d8:
    // 0x31d6d8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31d6dc:
    // 0x31d6dc: 0xa0f809  jalr        $a1
label_31d6e0:
    if (ctx->pc == 0x31D6E0u) {
        ctx->pc = 0x31D6E4u;
        goto label_31d6e4;
    }
    ctx->pc = 0x31D6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31D6E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D6DCu, 0x31D6E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D6E4u;
label_31d6e4:
    // 0x31d6e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d6e8:
    // 0x31d6e8: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31d6ec:
    // 0x31d6ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d6f0:
    // 0x31d6f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31d6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31d6f4:
    // 0x31d6f4: 0x3e00008  jr          $ra
label_31d6f8:
    if (ctx->pc == 0x31D6F8u) {
        ctx->pc = 0x31D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6F4u;
        // 0x31d6f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D6FCu;
        goto label_fallthrough_0x31d6f4;
    }
    ctx->pc = 0x31D6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D6F4u;
        // 0x31d6f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31d6f4:
    ctx->pc = 0x31D6FCu;
}
