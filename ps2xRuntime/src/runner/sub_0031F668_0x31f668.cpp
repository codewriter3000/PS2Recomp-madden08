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

// Function: sub_0031F668
// Address: 0x31f668 - 0x31f748
void sub_0031F668_0x31f668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F668_0x31f668");
#endif

    switch (ctx->pc) {
        case 0x31f668u: goto label_31f668;
        case 0x31f66cu: goto label_31f66c;
        case 0x31f670u: goto label_31f670;
        case 0x31f674u: goto label_31f674;
        case 0x31f678u: goto label_31f678;
        case 0x31f67cu: goto label_31f67c;
        case 0x31f680u: goto label_31f680;
        case 0x31f684u: goto label_31f684;
        case 0x31f688u: goto label_31f688;
        case 0x31f68cu: goto label_31f68c;
        case 0x31f690u: goto label_31f690;
        case 0x31f694u: goto label_31f694;
        case 0x31f698u: goto label_31f698;
        case 0x31f69cu: goto label_31f69c;
        case 0x31f6a0u: goto label_31f6a0;
        case 0x31f6a4u: goto label_31f6a4;
        case 0x31f6a8u: goto label_31f6a8;
        case 0x31f6acu: goto label_31f6ac;
        case 0x31f6b0u: goto label_31f6b0;
        case 0x31f6b4u: goto label_31f6b4;
        case 0x31f6b8u: goto label_31f6b8;
        case 0x31f6bcu: goto label_31f6bc;
        case 0x31f6c0u: goto label_31f6c0;
        case 0x31f6c4u: goto label_31f6c4;
        case 0x31f6c8u: goto label_31f6c8;
        case 0x31f6ccu: goto label_31f6cc;
        case 0x31f6d0u: goto label_31f6d0;
        case 0x31f6d4u: goto label_31f6d4;
        case 0x31f6d8u: goto label_31f6d8;
        case 0x31f6dcu: goto label_31f6dc;
        case 0x31f6e0u: goto label_31f6e0;
        case 0x31f6e4u: goto label_31f6e4;
        case 0x31f6e8u: goto label_31f6e8;
        case 0x31f6ecu: goto label_31f6ec;
        case 0x31f6f0u: goto label_31f6f0;
        case 0x31f6f4u: goto label_31f6f4;
        case 0x31f6f8u: goto label_31f6f8;
        case 0x31f6fcu: goto label_31f6fc;
        case 0x31f700u: goto label_31f700;
        case 0x31f704u: goto label_31f704;
        case 0x31f708u: goto label_31f708;
        case 0x31f70cu: goto label_31f70c;
        case 0x31f710u: goto label_31f710;
        case 0x31f714u: goto label_31f714;
        case 0x31f718u: goto label_31f718;
        case 0x31f71cu: goto label_31f71c;
        case 0x31f720u: goto label_31f720;
        case 0x31f724u: goto label_31f724;
        case 0x31f728u: goto label_31f728;
        case 0x31f72cu: goto label_31f72c;
        case 0x31f730u: goto label_31f730;
        case 0x31f734u: goto label_31f734;
        case 0x31f738u: goto label_31f738;
        case 0x31f73cu: goto label_31f73c;
        case 0x31f740u: goto label_31f740;
        case 0x31f744u: goto label_31f744;
        default: break;
    }

    ctx->pc = 0x31f668u;

label_31f668:
    // 0x31f668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31f66c:
    // 0x31f66c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x31f66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f670:
    // 0x31f670: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31f670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31f674:
    // 0x31f674: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x31f674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31f678:
    // 0x31f678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31f678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31f67c:
    // 0x31f67c: 0x1ca00008  bgtz        $a1, . + 4 + (0x8 << 2)
label_31f680:
    if (ctx->pc == 0x31F680u) {
        ctx->pc = 0x31F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F67Cu;
        // 0x31f680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F684u;
        goto label_31f684;
    }
    ctx->pc = 0x31F67Cu;
    {
        const bool branch_taken_0x31f67c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x31F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F67Cu;
        // 0x31f680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f67c) {
            ctx->pc = 0x31F6A0u;
            goto label_31f6a0;
        }
    }
    ctx->pc = 0x31F684u;
label_31f684:
    // 0x31f684: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31f684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31f688:
    // 0x31f688: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x31f688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_31f68c:
    // 0x31f68c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f68cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f690:
    // 0x31f690: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x31f690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_31f694:
    // 0x31f694: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f698:
    // 0x31f698: 0x10000024  b           . + 4 + (0x24 << 2)
label_31f69c:
    if (ctx->pc == 0x31F69Cu) {
        ctx->pc = 0x31F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F698u;
        // 0x31f69c: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F6A0u;
        goto label_31f6a0;
    }
    ctx->pc = 0x31F698u;
    {
        const bool branch_taken_0x31f698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F698u;
        // 0x31f69c: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f698) {
            ctx->pc = 0x31F72Cu;
            goto label_31f72c;
        }
    }
    ctx->pc = 0x31F6A0u;
label_31f6a0:
    // 0x31f6a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x31f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31f6a4:
    // 0x31f6a4: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x31f6a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_31f6a8:
    // 0x31f6a8: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x31f6a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31f6ac:
    // 0x31f6ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31f6b0:
    if (ctx->pc == 0x31F6B0u) {
        ctx->pc = 0x31F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F6ACu;
        // 0x31f6b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F6B4u;
        goto label_31f6b4;
    }
    ctx->pc = 0x31F6ACu;
    {
        const bool branch_taken_0x31f6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f6ac) {
            ctx->pc = 0x31F6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F6ACu;
            // 0x31f6b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F6C8u;
            goto label_31f6c8;
        }
    }
    ctx->pc = 0x31F6B4u;
label_31f6b4:
    // 0x31f6b4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f6b8:
    // 0x31f6b8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f6b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f6bc:
    // 0x31f6bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f6c0:
    // 0x31f6c0: 0x1000001a  b           . + 4 + (0x1A << 2)
label_31f6c4:
    if (ctx->pc == 0x31F6C4u) {
        ctx->pc = 0x31F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F6C0u;
        // 0x31f6c4: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F6C8u;
        goto label_31f6c8;
    }
    ctx->pc = 0x31F6C0u;
    {
        const bool branch_taken_0x31f6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F6C0u;
        // 0x31f6c4: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f6c0) {
            ctx->pc = 0x31F72Cu;
            goto label_31f72c;
        }
    }
    ctx->pc = 0x31F6C8u;
label_31f6c8:
    // 0x31f6c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31f6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31f6cc:
    // 0x31f6cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31f6d0:
    // 0x31f6d0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x31f6d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f6d4:
    // 0x31f6d4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f6d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f6d8:
    // 0x31f6d8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31f6d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f6dc:
    // 0x31f6dc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x31f6dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31f6e0:
    // 0x31f6e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f6e4:
    // 0x31f6e4: 0xc0c8198  jal         func_320660
label_31f6e8:
    if (ctx->pc == 0x31F6E8u) {
        ctx->pc = 0x31F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F6E4u;
        // 0x31f6e8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F6ECu;
        goto label_31f6ec;
    }
    ctx->pc = 0x31F6E4u;
    SET_GPR_U32(ctx, 31, 0x31F6ECu);
    ctx->pc = 0x31F6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F6E4u;
    // 0x31f6e8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F6E4u, 0x31F6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F6ECu;
label_31f6ec:
    // 0x31f6ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f6f0:
    // 0x31f6f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31f6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31f6f4:
    // 0x31f6f4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31f6f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_31f6f8:
    // 0x31f6f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31f6fc:
    // 0x31f6fc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x31f6fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31f700:
    // 0x31f700: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31f700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31f704:
    // 0x31f704: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31f704u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31f708:
    // 0x31f708: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31f708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31f70c:
    // 0x31f70c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31f70cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31f710:
    // 0x31f710: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31f714:
    if (ctx->pc == 0x31F714u) {
        ctx->pc = 0x31F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F710u;
        // 0x31f714: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F718u;
        goto label_31f718;
    }
    ctx->pc = 0x31F710u;
    {
        const bool branch_taken_0x31f710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F710u;
        // 0x31f714: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f710) {
            ctx->pc = 0x31F72Cu;
            goto label_31f72c;
        }
    }
    ctx->pc = 0x31F718u;
label_31f718:
    // 0x31f718: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31f718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31f71c:
    // 0x31f71c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31f71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31f720:
    // 0x31f720: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31f720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31f724:
    // 0x31f724: 0xa0f809  jalr        $a1
label_31f728:
    if (ctx->pc == 0x31F728u) {
        ctx->pc = 0x31F72Cu;
        goto label_31f72c;
    }
    ctx->pc = 0x31F724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31F72Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F724u, 0x31F72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31F72Cu;
label_31f72c:
    // 0x31f72c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31f72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31f730:
    // 0x31f730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31f730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31f734:
    // 0x31f734: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31f734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31f738:
    // 0x31f738: 0x3e00008  jr          $ra
label_31f73c:
    if (ctx->pc == 0x31F73Cu) {
        ctx->pc = 0x31F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F738u;
        // 0x31f73c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31F740u;
        goto label_31f740;
    }
    ctx->pc = 0x31F738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F738u;
        // 0x31f73c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F740u;
label_31f740:
    // 0x31f740: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x31f740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_31f744:
    // 0x31f744: 0x0  nop
    ctx->pc = 0x31f744u;
    // NOP
}
