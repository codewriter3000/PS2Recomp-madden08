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

// Function: sub_003BB780
// Address: 0x3bb780 - 0x3bb888
void sub_003BB780_0x3bb780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BB780_0x3bb780");
#endif

    switch (ctx->pc) {
        case 0x3bb7b8u: goto label_3bb7b8;
        case 0x3bb7c8u: goto label_3bb7c8;
        case 0x3bb7d8u: goto label_3bb7d8;
        case 0x3bb7ecu: goto label_3bb7ec;
        case 0x3bb7f8u: goto label_3bb7f8;
        case 0x3bb810u: goto label_3bb810;
        case 0x3bb824u: goto label_3bb824;
        case 0x3bb830u: goto label_3bb830;
        case 0x3bb854u: goto label_3bb854;
        case 0x3bb864u: goto label_3bb864;
        default: break;
    }

    ctx->pc = 0x3bb780u;

    // 0x3bb780: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3bb780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3bb784: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bb784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bb788: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3bb788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3bb78c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3bb78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3bb790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bb790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb794: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3bb794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3bb798: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3bb798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb79c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3bb79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3bb7a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3bb7a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bb7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bb7a8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3bb7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3bb7ac: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x3bb7acu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3bb7b0: 0xc0ef30c  jal         func_3BCC30
    ctx->pc = 0x3BB7B0u;
    SET_GPR_U32(ctx, 31, 0x3BB7B8u);
    ctx->pc = 0x3BB7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB7B0u;
    // 0x3bb7b4: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BCC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BCC30u, 0x3BB7B0u, 0x3BB7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB7B8u;
label_3bb7b8:
    // 0x3bb7b8: 0x1840002a  blez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x3BB7B8u;
    {
        const bool branch_taken_0x3bb7b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3BB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB7B8u;
        // 0x3bb7bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb7b8) {
            ctx->pc = 0x3BB864u;
            goto label_3bb864;
        }
    }
    ctx->pc = 0x3BB7C0u;
    // 0x3bb7c0: 0xc0eeb10  jal         func_3BAC40
    ctx->pc = 0x3BB7C0u;
    SET_GPR_U32(ctx, 31, 0x3BB7C8u);
    ctx->pc = 0x3BB7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB7C0u;
    // 0x3bb7c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAC40u, 0x3BB7C0u, 0x3BB7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB7C8u;
label_3bb7c8:
    // 0x3bb7c8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3BB7C8u;
    {
        const bool branch_taken_0x3bb7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bb7c8) {
            ctx->pc = 0x3BB808u;
            goto label_3bb808;
        }
    }
    ctx->pc = 0x3BB7D0u;
    // 0x3bb7d0: 0xc11717c  jal         func_45C5F0
    ctx->pc = 0x3BB7D0u;
    SET_GPR_U32(ctx, 31, 0x3BB7D8u);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3BB7D0u, 0x3BB7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB7D8u;
label_3bb7d8:
    // 0x3bb7d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bb7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb7dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bb7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb7e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bb7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb7e4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3BB7E4u;
    SET_GPR_U32(ctx, 31, 0x3BB7ECu);
    ctx->pc = 0x3BB7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB7E4u;
    // 0x3bb7e8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BB7E4u, 0x3BB7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB7ECu;
label_3bb7ec:
    // 0x3bb7ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bb7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb7f0: 0xc1197d0  jal         func_465F40
    ctx->pc = 0x3BB7F0u;
    SET_GPR_U32(ctx, 31, 0x3BB7F8u);
    ctx->pc = 0x3BB7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB7F0u;
    // 0x3bb7f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x3BB7F0u, 0x3BB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB7F8u;
label_3bb7f8:
    // 0x3bb7f8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bb7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bb7fc: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3bb7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x3bb800: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3BB800u;
    {
        const bool branch_taken_0x3bb800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BB804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB800u;
        // 0x3bb804: 0x24632450  addiu       $v1, $v1, 0x2450 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bb800) {
            ctx->pc = 0x3BB83Cu;
            goto label_3bb83c;
        }
    }
    ctx->pc = 0x3BB808u;
label_3bb808:
    // 0x3bb808: 0xc11717c  jal         func_45C5F0
    ctx->pc = 0x3BB808u;
    SET_GPR_U32(ctx, 31, 0x3BB810u);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3BB808u, 0x3BB810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB810u;
label_3bb810:
    // 0x3bb810: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bb810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bb814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bb818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb81c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3BB81Cu;
    SET_GPR_U32(ctx, 31, 0x3BB824u);
    ctx->pc = 0x3BB820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB81Cu;
    // 0x3bb820: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BB81Cu, 0x3BB824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB824u;
label_3bb824:
    // 0x3bb824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bb824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb828: 0xc1197d0  jal         func_465F40
    ctx->pc = 0x3BB828u;
    SET_GPR_U32(ctx, 31, 0x3BB830u);
    ctx->pc = 0x3BB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB828u;
    // 0x3bb82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x3BB828u, 0x3BB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB830u;
label_3bb830:
    // 0x3bb830: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bb830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bb834: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3bb834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x3bb838: 0x24632470  addiu       $v1, $v1, 0x2470
    ctx->pc = 0x3bb838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9328));
label_3bb83c:
    // 0x3bb83c: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x3bb83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x3bb840: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3bb840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3bb844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bb844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb848: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x3bb848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x3bb84c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BB84Cu;
    SET_GPR_U32(ctx, 31, 0x3BB854u);
    ctx->pc = 0x3BB850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB84Cu;
    // 0x3bb850: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BB84Cu, 0x3BB854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB854u;
label_3bb854:
    // 0x3bb854: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x3bb854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
    // 0x3bb858: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x3bb858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x3bb85c: 0xc0ef226  jal         func_3BC898
    ctx->pc = 0x3BB85Cu;
    SET_GPR_U32(ctx, 31, 0x3BB864u);
    ctx->pc = 0x3BB860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB85Cu;
    // 0x3bb860: 0x8e250040  lw          $a1, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC898u, 0x3BB85Cu, 0x3BB864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB864u;
label_3bb864:
    // 0x3bb864: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3bb864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3bb868: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3bb868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3bb86c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3bb86cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3bb870: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3bb870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bb874: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3bb874u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bb878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bb878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bb87c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BB87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB87Cu;
        // 0x3bb880: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BB884u;
    // 0x3bb884: 0x0  nop
    ctx->pc = 0x3bb884u;
    // NOP
}
