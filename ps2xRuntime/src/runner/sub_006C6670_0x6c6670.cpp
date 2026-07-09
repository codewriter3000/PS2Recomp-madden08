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

// Function: sub_006C6670
// Address: 0x6c6670 - 0x6c6868
void sub_006C6670_0x6c6670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C6670_0x6c6670");
#endif

    switch (ctx->pc) {
        case 0x6c66a8u: goto label_6c66a8;
        case 0x6c66c0u: goto label_6c66c0;
        case 0x6c66d4u: goto label_6c66d4;
        case 0x6c66dcu: goto label_6c66dc;
        case 0x6c66e8u: goto label_6c66e8;
        case 0x6c670cu: goto label_6c670c;
        case 0x6c6714u: goto label_6c6714;
        case 0x6c6750u: goto label_6c6750;
        case 0x6c6768u: goto label_6c6768;
        case 0x6c677cu: goto label_6c677c;
        case 0x6c67b0u: goto label_6c67b0;
        case 0x6c67d0u: goto label_6c67d0;
        case 0x6c67e4u: goto label_6c67e4;
        case 0x6c6838u: goto label_6c6838;
        default: break;
    }

    ctx->pc = 0x6c6670u;

    // 0x6c6670: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6c6670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6c6674: 0x8f84bc44  lw          $a0, -0x43BC($gp)
    ctx->pc = 0x6c6674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c6678: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6c6678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6c667c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6c667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6c6680: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6c6680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6c6684: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6c6684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6c6688: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6c6688u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6c668c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6c668cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6c6690: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x6c6690u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6c6694: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6c6694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6c6698: 0x2654c9c8  addiu       $s4, $s2, -0x3638
    ctx->pc = 0x6c6698u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953416));
    // 0x6c669c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c669cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c66a0: 0xc192daa  jal         func_64B6A8
    ctx->pc = 0x6C66A0u;
    SET_GPR_U32(ctx, 31, 0x6C66A8u);
    ctx->pc = 0x6C66A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C66A0u;
    // 0x6c66a4: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64B6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B6A8u, 0x6C66A0u, 0x6C66A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C66A8u;
label_6c66a8:
    // 0x6c66a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6c66a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6c66ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c66acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c66b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6c66b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6c66b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6c66b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6c66b8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6C66B8u;
    SET_GPR_U32(ctx, 31, 0x6C66C0u);
    ctx->pc = 0x6C66BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C66B8u;
    // 0x6c66bc: 0x532018  mult        $a0, $v0, $s3 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6C66B8u, 0x6C66C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C66C0u;
label_6c66c0:
    // 0x6c66c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c66c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c66c4: 0x8f84bc44  lw          $a0, -0x43BC($gp)
    ctx->pc = 0x6c66c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c66c8: 0x8f85bb6c  lw          $a1, -0x4494($gp)
    ctx->pc = 0x6c66c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949740)));
    // 0x6c66cc: 0xc192d70  jal         func_64B5C0
    ctx->pc = 0x6C66CCu;
    SET_GPR_U32(ctx, 31, 0x6C66D4u);
    ctx->pc = 0x6C66D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C66CCu;
    // 0x6c66d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64B5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B5C0u, 0x6C66CCu, 0x6C66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C66D4u;
label_6c66d4:
    // 0x6c66d4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6C66D4u;
    SET_GPR_U32(ctx, 31, 0x6C66DCu);
    ctx->pc = 0x6C66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C66D4u;
    // 0x6c66d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6C66D4u, 0x6C66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C66DCu;
label_6c66dc:
    // 0x6c66dc: 0x2785bb64  addiu       $a1, $gp, -0x449C
    ctx->pc = 0x6c66dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949732));
    // 0x6c66e0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6C66E0u;
    SET_GPR_U32(ctx, 31, 0x6C66E8u);
    ctx->pc = 0x6C66E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C66E0u;
    // 0x6c66e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6C66E0u, 0x6C66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C66E8u;
label_6c66e8:
    // 0x6c66e8: 0x2331018  mult        $v0, $s1, $s3
    ctx->pc = 0x6c66e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6c66ec: 0x8f86bb64  lw          $a2, -0x449C($gp)
    ctx->pc = 0x6c66ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    // 0x6c66f0: 0x8f87bb6c  lw          $a3, -0x4494($gp)
    ctx->pc = 0x6c66f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949740)));
    // 0x6c66f4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c66f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c66f8: 0x8f89bc54  lw          $t1, -0x43AC($gp)
    ctx->pc = 0x6c66f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c66fc: 0x24a567d0  addiu       $a1, $a1, 0x67D0
    ctx->pc = 0x6c66fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26576));
    // 0x6c6700: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c6700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6704: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6704u;
    SET_GPR_U32(ctx, 31, 0x6C670Cu);
    ctx->pc = 0x6C6708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6704u;
    // 0x6c6708: 0x504021  addu        $t0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6704u, 0x6C670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C670Cu;
label_6c670c:
    // 0x6c670c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6C670Cu;
    SET_GPR_U32(ctx, 31, 0x6C6714u);
    ctx->pc = 0x6C6710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C670Cu;
    // 0x6c6710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6C670Cu, 0x6C6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6714u;
label_6c6714:
    // 0x6c6714: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c6714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c6718: 0x8f87bb68  lw          $a3, -0x4498($gp)
    ctx->pc = 0x6c6718u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949736)));
    // 0x6c671c: 0x8f88bb64  lw          $t0, -0x449C($gp)
    ctx->pc = 0x6c671cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    // 0x6c6720: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c6720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c6724: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x6c6724u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x6c6728: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c672c: 0xae40c9c8  sw          $zero, -0x3638($s2)
    ctx->pc = 0x6c672cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294953416), GPR_U32(ctx, 0));
    // 0x6c6730: 0x24a56800  addiu       $a1, $a1, 0x6800
    ctx->pc = 0x6c6730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26624));
    // 0x6c6734: 0xa6800004  sh          $zero, 0x4($s4)
    ctx->pc = 0x6c6734u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c6738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c6738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c673c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x6c673cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x6c6740: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c6740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6744: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6c6744u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6748u;
    SET_GPR_U32(ctx, 31, 0x6C6750u);
    ctx->pc = 0x6C674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6748u;
    // 0x6c674c: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6748u, 0x6C6750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6750u;
label_6c6750:
    // 0x6c6750: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C6750u;
    {
        const bool branch_taken_0x6c6750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6750u;
        // 0x6c6754: 0x8ea2c9c8  lw          $v0, -0x3638($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294953416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6750) {
            ctx->pc = 0x6C676Cu;
            goto label_6c676c;
        }
    }
    ctx->pc = 0x6C6758u;
    // 0x6c6758: 0x8f84bb68  lw          $a0, -0x4498($gp)
    ctx->pc = 0x6c6758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949736)));
    // 0x6c675c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c675cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6760: 0xc19967c  jal         func_6659F0
    ctx->pc = 0x6C6760u;
    SET_GPR_U32(ctx, 31, 0x6C6768u);
    ctx->pc = 0x6C6764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6760u;
    // 0x6c6764: 0x8f85bb64  lw          $a1, -0x449C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6659F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6659F0u, 0x6C6760u, 0x6C6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6768u;
label_6c6768:
    // 0x6c6768: 0x8ea2c9c8  lw          $v0, -0x3638($s5)
    ctx->pc = 0x6c6768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294953416)));
label_6c676c:
    // 0x6c676c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C676Cu;
    {
        const bool branch_taken_0x6c676c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c676c) {
            ctx->pc = 0x6C677Cu;
            goto label_6c677c;
        }
    }
    ctx->pc = 0x6C6774u;
    // 0x6c6774: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C6774u;
    SET_GPR_U32(ctx, 31, 0x6C677Cu);
    ctx->pc = 0x6C6778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6774u;
    // 0x6c6778: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C6774u, 0x6C677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C677Cu;
label_6c677c:
    // 0x6c677c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c677cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c6780: 0x26b0c9c8  addiu       $s0, $s5, -0x3638
    ctx->pc = 0x6c6780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294953416));
    // 0x6c6784: 0x8f87bb64  lw          $a3, -0x449C($gp)
    ctx->pc = 0x6c6784u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    // 0x6c6788: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c6788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c678c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6c678cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6c6790: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6794: 0xaea0c9c8  sw          $zero, -0x3638($s5)
    ctx->pc = 0x6c6794u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294953416), GPR_U32(ctx, 0));
    // 0x6c6798: 0x24a56850  addiu       $a1, $a1, 0x6850
    ctx->pc = 0x6c6798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26704));
    // 0x6c679c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c679cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c67a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c67a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c67a4: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x6c67a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c67a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C67A8u;
    SET_GPR_U32(ctx, 31, 0x6C67B0u);
    ctx->pc = 0x6C67ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C67A8u;
    // 0x6c67ac: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C67A8u, 0x6C67B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C67B0u;
label_6c67b0:
    // 0x6c67b0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C67B0u;
    {
        const bool branch_taken_0x6c67b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C67B0u;
        // 0x6c67b4: 0x8ea2c9c8  lw          $v0, -0x3638($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294953416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c67b0) {
            ctx->pc = 0x6C67D4u;
            goto label_6c67d4;
        }
    }
    ctx->pc = 0x6C67B8u;
    // 0x6c67b8: 0x8f84bb64  lw          $a0, -0x449C($gp)
    ctx->pc = 0x6c67b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    // 0x6c67bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c67bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c67c0: 0x8f86bc44  lw          $a2, -0x43BC($gp)
    ctx->pc = 0x6c67c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c67c4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x6c67c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6c67c8: 0xc1920e4  jal         func_648390
    ctx->pc = 0x6C67C8u;
    SET_GPR_U32(ctx, 31, 0x6C67D0u);
    ctx->pc = 0x6C67CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C67C8u;
    // 0x6c67cc: 0x24080063  addiu       $t0, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648390u, 0x6C67C8u, 0x6C67D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C67D0u;
label_6c67d0:
    // 0x6c67d0: 0x8ea2c9c8  lw          $v0, -0x3638($s5)
    ctx->pc = 0x6c67d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294953416)));
label_6c67d4:
    // 0x6c67d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C67D4u;
    {
        const bool branch_taken_0x6c67d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C67D4u;
        // 0x6c67d8: 0x9783bc40  lhu         $v1, -0x43C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c67d4) {
            ctx->pc = 0x6C67E8u;
            goto label_6c67e8;
        }
    }
    ctx->pc = 0x6C67DCu;
    // 0x6c67dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C67DCu;
    SET_GPR_U32(ctx, 31, 0x6C67E4u);
    ctx->pc = 0x6C67E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C67DCu;
    // 0x6c67e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C67DCu, 0x6C67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C67E4u;
label_6c67e4:
    // 0x6c67e4: 0x9783bc40  lhu         $v1, -0x43C0($gp)
    ctx->pc = 0x6c67e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949952)));
label_6c67e8:
    // 0x6c67e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c67e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c67ec: 0x2442c9d8  addiu       $v0, $v0, -0x3628
    ctx->pc = 0x6c67ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953432));
    // 0x6c67f0: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x6c67f0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x6c67f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c67f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c67f8: 0x26aac9c8  addiu       $t2, $s5, -0x3638
    ctx->pc = 0x6c67f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), 4294953416));
    // 0x6c67fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c67fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c6800: 0x8f87bb64  lw          $a3, -0x449C($gp)
    ctx->pc = 0x6c6800u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949732)));
    // 0x6c6804: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6c6804u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c6808: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x6c6808u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x6c680c: 0x8f89bc3c  lw          $t1, -0x43C4($gp)
    ctx->pc = 0x6c680cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949948)));
    // 0x6c6810: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c6810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c6814: 0xaea0c9c8  sw          $zero, -0x3638($s5)
    ctx->pc = 0x6c6814u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294953416), GPR_U32(ctx, 0));
    // 0x6c6818: 0x24a56878  addiu       $a1, $a1, 0x6878
    ctx->pc = 0x6c6818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26744));
    // 0x6c681c: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x6c681cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x6c6820: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x6c6820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6824: 0xa5400004  sh          $zero, 0x4($t2)
    ctx->pc = 0x6c6824u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c6828: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c6828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c682c: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x6c682cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x6c6830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6830u;
    SET_GPR_U32(ctx, 31, 0x6C6838u);
    ctx->pc = 0x6C6834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6830u;
    // 0x6c6834: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6830u, 0x6C6838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6838u;
label_6c6838:
    // 0x6c6838: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6c6838u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c683c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6c683cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c6840: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6c6840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c6844: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6c6844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c6848: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6c6848u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c684c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6c684cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c6850: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6c6850u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6854: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c6854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6858: 0xa783bc4e  sh          $v1, -0x43B2($gp)
    ctx->pc = 0x6c6858u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949966), (uint16_t)GPR_U32(ctx, 3));
    // 0x6c685c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C685Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C685Cu;
        // 0x6c6860: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C685Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6864u;
    // 0x6c6864: 0x0  nop
    ctx->pc = 0x6c6864u;
    // NOP
}
