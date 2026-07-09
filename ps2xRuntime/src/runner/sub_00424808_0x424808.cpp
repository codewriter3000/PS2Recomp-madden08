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

// Function: sub_00424808
// Address: 0x424808 - 0x4249d8
void sub_00424808_0x424808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00424808_0x424808");
#endif

    switch (ctx->pc) {
        case 0x424860u: goto label_424860;
        case 0x424874u: goto label_424874;
        case 0x424890u: goto label_424890;
        case 0x4248a0u: goto label_4248a0;
        case 0x4248a8u: goto label_4248a8;
        case 0x4248bcu: goto label_4248bc;
        case 0x4248d0u: goto label_4248d0;
        case 0x4248e4u: goto label_4248e4;
        case 0x4248ecu: goto label_4248ec;
        case 0x4248fcu: goto label_4248fc;
        case 0x42490cu: goto label_42490c;
        case 0x424914u: goto label_424914;
        case 0x42491cu: goto label_42491c;
        case 0x424930u: goto label_424930;
        case 0x424944u: goto label_424944;
        case 0x42494cu: goto label_42494c;
        case 0x424960u: goto label_424960;
        case 0x424974u: goto label_424974;
        case 0x424988u: goto label_424988;
        case 0x42499cu: goto label_42499c;
        case 0x4249a4u: goto label_4249a4;
        case 0x4249acu: goto label_4249ac;
        default: break;
    }

    ctx->pc = 0x424808u;

    // 0x424808: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x424808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x42480c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x42480cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x424810: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x424810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x424814: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x424814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x424818: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x424818u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42481c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x42481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x424820: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x424820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424824: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x424824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x424828: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x424828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42482c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x42482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x424830: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x424830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424834: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x424834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x424838: 0x315300ff  andi        $s3, $t2, 0xFF
    ctx->pc = 0x424838u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x42483c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x42483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x424840: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x424840u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424844: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x424844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x424848: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x424848u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42484c: 0x313000ff  andi        $s0, $t1, 0xFF
    ctx->pc = 0x42484cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x424850: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x424850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x424854: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x424854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x424858: 0xc18d35c  jal         func_634D70
    ctx->pc = 0x424858u;
    SET_GPR_U32(ctx, 31, 0x424860u);
    ctx->pc = 0x42485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424858u;
    // 0x42485c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634D70u, 0x424858u, 0x424860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424860u;
label_424860:
    // 0x424860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424864: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x424864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424868: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x424868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42486c: 0xc10e632  jal         func_4398C8
    ctx->pc = 0x42486Cu;
    SET_GPR_U32(ctx, 31, 0x424874u);
    ctx->pc = 0x424870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42486Cu;
    // 0x424870: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4398C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4398C8u, 0x42486Cu, 0x424874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424874u;
label_424874:
    // 0x424874: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x424874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x424878: 0x16030007  bne         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x424878u;
    {
        const bool branch_taken_0x424878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x42487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424878u;
        // 0x42487c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424878) {
            ctx->pc = 0x424898u;
            goto label_424898;
        }
    }
    ctx->pc = 0x424880u;
    // 0x424880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x424884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424888: 0xc184e18  jal         func_613860
    ctx->pc = 0x424888u;
    SET_GPR_U32(ctx, 31, 0x424890u);
    ctx->pc = 0x42488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424888u;
    // 0x42488c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613860u, 0x424888u, 0x424890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424890u;
label_424890:
    // 0x424890: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x424890u;
    {
        const bool branch_taken_0x424890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424890u;
        // 0x424894: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424890) {
            ctx->pc = 0x4248A0u;
            goto label_4248a0;
        }
    }
    ctx->pc = 0x424898u;
label_424898:
    // 0x424898: 0xc193dba  jal         func_64F6E8
    ctx->pc = 0x424898u;
    SET_GPR_U32(ctx, 31, 0x4248A0u);
    ctx->pc = 0x42489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424898u;
    // 0x42489c: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6E8u, 0x424898u, 0x4248A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4248A0u;
label_4248a0:
    // 0x4248a0: 0xc19359a  jal         func_64D668
    ctx->pc = 0x4248A0u;
    SET_GPR_U32(ctx, 31, 0x4248A8u);
    ctx->pc = 0x4248A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4248A0u;
    // 0x4248a4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x4248A0u, 0x4248A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4248A8u;
label_4248a8:
    // 0x4248a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4248a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4248ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4248acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4248b0: 0x73200a  movz        $a0, $v1, $s3
    ctx->pc = 0x4248b0u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x4248b4: 0xc1056fc  jal         func_415BF0
    ctx->pc = 0x4248B4u;
    SET_GPR_U32(ctx, 31, 0x4248BCu);
    ctx->pc = 0x4248B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4248B4u;
    // 0x4248b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415BF0u, 0x4248B4u, 0x4248BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4248BCu;
label_4248bc:
    // 0x4248bc: 0x240403fa  addiu       $a0, $zero, 0x3FA
    ctx->pc = 0x4248bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x4248c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4248c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4248c4: 0x240603fb  addiu       $a2, $zero, 0x3FB
    ctx->pc = 0x4248c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x4248c8: 0xc105802  jal         func_416008
    ctx->pc = 0x4248C8u;
    SET_GPR_U32(ctx, 31, 0x4248D0u);
    ctx->pc = 0x4248CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4248C8u;
    // 0x4248cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x4248C8u, 0x4248D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4248D0u;
label_4248d0:
    // 0x4248d0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x4248d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4248d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4248D4u;
    {
        const bool branch_taken_0x4248d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4248D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4248D4u;
        // 0x4248d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4248d4) {
            ctx->pc = 0x4248E4u;
            goto label_4248e4;
        }
    }
    ctx->pc = 0x4248DCu;
    // 0x4248dc: 0xc10e750  jal         func_439D40
    ctx->pc = 0x4248DCu;
    SET_GPR_U32(ctx, 31, 0x4248E4u);
    ctx->pc = 0x4248E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4248DCu;
    // 0x4248e0: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x439D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439D40u, 0x4248DCu, 0x4248E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4248E4u;
label_4248e4:
    // 0x4248e4: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x4248E4u;
    SET_GPR_U32(ctx, 31, 0x4248ECu);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x4248E4u, 0x4248ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4248ECu;
label_4248ec:
    // 0x4248ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4248ECu;
    {
        const bool branch_taken_0x4248ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4248F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4248ECu;
        // 0x4248f0: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4248ec) {
            ctx->pc = 0x424904u;
            goto label_424904;
        }
    }
    ctx->pc = 0x4248F4u;
    // 0x4248f4: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x4248F4u;
    SET_GPR_U32(ctx, 31, 0x4248FCu);
    ctx->pc = 0x4248F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4248F4u;
    // 0x4248f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x4248F4u, 0x4248FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4248FCu;
label_4248fc:
    // 0x4248fc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4248fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x424900: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x424900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_424904:
    // 0x424904: 0xc1058c8  jal         func_416320
    ctx->pc = 0x424904u;
    SET_GPR_U32(ctx, 31, 0x42490Cu);
    ctx->pc = 0x424908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424904u;
    // 0x424908: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416320u, 0x424904u, 0x42490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42490Cu;
label_42490c:
    // 0x42490c: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x42490Cu;
    SET_GPR_U32(ctx, 31, 0x424914u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x42490Cu, 0x424914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424914u;
label_424914:
    // 0x424914: 0xc18ddd6  jal         func_637758
    ctx->pc = 0x424914u;
    SET_GPR_U32(ctx, 31, 0x42491Cu);
    ctx->pc = 0x637758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637758u, 0x424914u, 0x42491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42491Cu;
label_42491c:
    // 0x42491c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x42491cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424920: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x424920u;
    {
        const bool branch_taken_0x424920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x424924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424920u;
        // 0x424924: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424920) {
            ctx->pc = 0x42493Cu;
            goto label_42493c;
        }
    }
    ctx->pc = 0x424928u;
    // 0x424928: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x424928u;
    SET_GPR_U32(ctx, 31, 0x424930u);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x424928u, 0x424930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424930u;
label_424930:
    // 0x424930: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x424930u;
    {
        const bool branch_taken_0x424930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x424930) {
            ctx->pc = 0x424944u;
            goto label_424944;
        }
    }
    ctx->pc = 0x424938u;
    // 0x424938: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x424938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_42493c:
    // 0x42493c: 0xc1050f4  jal         func_4143D0
    ctx->pc = 0x42493Cu;
    SET_GPR_U32(ctx, 31, 0x424944u);
    ctx->pc = 0x424940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42493Cu;
    // 0x424940: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143D0u, 0x42493Cu, 0x424944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424944u;
label_424944:
    // 0x424944: 0xc105944  jal         func_416510
    ctx->pc = 0x424944u;
    SET_GPR_U32(ctx, 31, 0x42494Cu);
    ctx->pc = 0x416510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416510u, 0x424944u, 0x42494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42494Cu;
label_42494c:
    // 0x42494c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x42494cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424954: 0x27860b8c  addiu       $a2, $gp, 0xB8C
    ctx->pc = 0x424954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 2956));
    // 0x424958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x424958u;
    SET_GPR_U32(ctx, 31, 0x424960u);
    ctx->pc = 0x42495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424958u;
    // 0x42495c: 0x24a57ed8  addiu       $a1, $a1, 0x7ED8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x424958u, 0x424960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424960u;
label_424960:
    // 0x424960: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424968: 0x27860b8e  addiu       $a2, $gp, 0xB8E
    ctx->pc = 0x424968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 2958));
    // 0x42496c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x42496Cu;
    SET_GPR_U32(ctx, 31, 0x424974u);
    ctx->pc = 0x424970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42496Cu;
    // 0x424970: 0x24a57f00  addiu       $a1, $a1, 0x7F00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x42496Cu, 0x424974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424974u;
label_424974:
    // 0x424974: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x424978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42497c: 0x24a57f28  addiu       $a1, $a1, 0x7F28
    ctx->pc = 0x42497cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32552));
    // 0x424980: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x424980u;
    SET_GPR_U32(ctx, 31, 0x424988u);
    ctx->pc = 0x424984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424980u;
    // 0x424984: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x424980u, 0x424988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424988u;
label_424988:
    // 0x424988: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x424988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x42498c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x42498cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424990: 0x24a57f48  addiu       $a1, $a1, 0x7F48
    ctx->pc = 0x424990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32584));
    // 0x424994: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x424994u;
    SET_GPR_U32(ctx, 31, 0x42499Cu);
    ctx->pc = 0x424998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424994u;
    // 0x424998: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x424994u, 0x42499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42499Cu;
label_42499c:
    // 0x42499c: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x42499Cu;
    SET_GPR_U32(ctx, 31, 0x4249A4u);
    ctx->pc = 0x4249A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42499Cu;
    // 0x4249a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x42499Cu, 0x4249A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4249A4u;
label_4249a4:
    // 0x4249a4: 0xc1050d6  jal         func_414358
    ctx->pc = 0x4249A4u;
    SET_GPR_U32(ctx, 31, 0x4249ACu);
    ctx->pc = 0x4249A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4249A4u;
    // 0x4249a8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414358u, 0x4249A4u, 0x4249ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4249ACu;
label_4249ac:
    // 0x4249ac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4249acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4249b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4249b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4249b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4249b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4249b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4249b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4249bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4249bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4249c0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4249c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4249c4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4249c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4249c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4249c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4249cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4249CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4249D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4249CCu;
        // 0x4249d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4249CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4249D4u;
    // 0x4249d4: 0x0  nop
    ctx->pc = 0x4249d4u;
    // NOP
}
