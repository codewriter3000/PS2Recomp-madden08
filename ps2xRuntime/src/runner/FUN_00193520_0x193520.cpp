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

// Function: FUN_00193520
// Address: 0x193520 - 0x193718
void FUN_00193520_0x193520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193520_0x193520");
#endif

    switch (ctx->pc) {
        case 0x19356cu: goto label_19356c;
        case 0x19358cu: goto label_19358c;
        case 0x1935acu: goto label_1935ac;
        case 0x1935ccu: goto label_1935cc;
        case 0x1935ecu: goto label_1935ec;
        case 0x19360cu: goto label_19360c;
        case 0x19366cu: goto label_19366c;
        case 0x193680u: goto label_193680;
        case 0x193698u: goto label_193698;
        case 0x1936b0u: goto label_1936b0;
        case 0x1936c4u: goto label_1936c4;
        case 0x1936dcu: goto label_1936dc;
        default: break;
    }

    ctx->pc = 0x193520u;

    // 0x193520: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x193520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x193524: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x193524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x193528: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x193528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19352c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x193530: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x193530u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193534: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193538: 0x3c05796b  lui         $a1, 0x796B
    ctx->pc = 0x193538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31083 << 16));
    // 0x19353c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x193540: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x193540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x193544: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x193544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x193548: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x193548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19354c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19354cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x193550: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193554: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x193554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x193558: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x193558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19355c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19355cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x193560: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x193560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x193564: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193564u;
    SET_GPR_U32(ctx, 31, 0x19356Cu);
    ctx->pc = 0x193568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193564u;
    // 0x193568: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193564u, 0x19356Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19356Cu;
label_19356c:
    // 0x19356c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19356cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193570: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x193570u;
    {
        const bool branch_taken_0x193570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x193574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193570u;
        // 0x193574: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193570) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x193578u;
    // 0x193578: 0x3c057970  lui         $a1, 0x7970
    ctx->pc = 0x193578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31088 << 16));
    // 0x19357c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19357cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193580: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x193580u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x193584: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193584u;
    SET_GPR_U32(ctx, 31, 0x19358Cu);
    ctx->pc = 0x193588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193584u;
    // 0x193588: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193584u, 0x19358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19358Cu;
label_19358c:
    // 0x19358c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19358cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193590: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x193590u;
    {
        const bool branch_taken_0x193590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x193594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193590u;
        // 0x193594: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193590) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x193598u;
    // 0x193598: 0x3c05616b  lui         $a1, 0x616B
    ctx->pc = 0x193598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24939 << 16));
    // 0x19359c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19359cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935a0: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1935a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1935a4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1935A4u;
    SET_GPR_U32(ctx, 31, 0x1935ACu);
    ctx->pc = 0x1935A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935A4u;
    // 0x1935a8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1935A4u, 0x1935ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935ACu;
label_1935ac:
    // 0x1935ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1935acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935b0: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1935B0u;
    {
        const bool branch_taken_0x1935b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1935B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935B0u;
        // 0x1935b4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1935b0) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x1935B8u;
    // 0x1935b8: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x1935b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x1935bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1935bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935c0: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1935c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1935c4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1935C4u;
    SET_GPR_U32(ctx, 31, 0x1935CCu);
    ctx->pc = 0x1935C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935C4u;
    // 0x1935c8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1935C4u, 0x1935CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935CCu;
label_1935cc:
    // 0x1935cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1935ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935d0: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1935D0u;
    {
        const bool branch_taken_0x1935d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1935D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935D0u;
        // 0x1935d4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1935d0) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x1935D8u;
    // 0x1935d8: 0x3c05746b  lui         $a1, 0x746B
    ctx->pc = 0x1935d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29803 << 16));
    // 0x1935dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1935dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935e0: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1935e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1935e4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1935E4u;
    SET_GPR_U32(ctx, 31, 0x1935ECu);
    ctx->pc = 0x1935E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935E4u;
    // 0x1935e8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1935E4u, 0x1935ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935ECu;
label_1935ec:
    // 0x1935ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1935ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1935f0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1935F0u;
    {
        const bool branch_taken_0x1935f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1935F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935F0u;
        // 0x1935f4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1935f0) {
            ctx->pc = 0x193614u;
            goto label_193614;
        }
    }
    ctx->pc = 0x1935F8u;
    // 0x1935f8: 0x3c057470  lui         $a1, 0x7470
    ctx->pc = 0x1935f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29808 << 16));
    // 0x1935fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1935fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193600: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x193600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x193604: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193604u;
    SET_GPR_U32(ctx, 31, 0x19360Cu);
    ctx->pc = 0x193608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193604u;
    // 0x193608: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193604u, 0x19360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19360Cu;
label_19360c:
    // 0x19360c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19360cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193610: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x193610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_193614:
    // 0x193614: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x193614u;
    {
        const bool branch_taken_0x193614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193614u;
        // 0x193618: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193614) {
            ctx->pc = 0x193634u;
            goto label_193634;
        }
    }
    ctx->pc = 0x19361Cu;
    // 0x19361c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19361Cu;
    {
        const bool branch_taken_0x19361c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19361c) {
            ctx->pc = 0x193620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19361Cu;
            // 0x193620: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x193624u;
            goto label_193624;
        }
    }
    ctx->pc = 0x193624u;
label_193624:
    // 0x193624: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x193624u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193628: 0x1012  mflo        $v0
    ctx->pc = 0x193628u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19362c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19362Cu;
    {
        const bool branch_taken_0x19362c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19362Cu;
        // 0x193630: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19362c) {
            ctx->pc = 0x193638u;
            goto label_193638;
        }
    }
    ctx->pc = 0x193634u;
label_193634:
    // 0x193634: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x193634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193638:
    // 0x193638: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x193638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x19363c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19363Cu;
    {
        const bool branch_taken_0x19363c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19363Cu;
        // 0x193640: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19363c) {
            ctx->pc = 0x19365Cu;
            goto label_19365c;
        }
    }
    ctx->pc = 0x193644u;
    // 0x193644: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x193644u;
    {
        const bool branch_taken_0x193644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x193644) {
            ctx->pc = 0x193648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193644u;
            // 0x193648: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19364Cu;
            goto label_19364c;
        }
    }
    ctx->pc = 0x19364Cu;
label_19364c:
    // 0x19364c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x19364cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x193650: 0x1012  mflo        $v0
    ctx->pc = 0x193650u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x193654: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x193654u;
    {
        const bool branch_taken_0x193654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193654u;
        // 0x193658: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193654) {
            ctx->pc = 0x193660u;
            goto label_193660;
        }
    }
    ctx->pc = 0x19365Cu;
label_19365c:
    // 0x19365c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19365cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193660:
    // 0x193660: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x193660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x193664: 0xc06498e  jal         func_192638
    ctx->pc = 0x193664u;
    SET_GPR_U32(ctx, 31, 0x19366Cu);
    ctx->pc = 0x193668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193664u;
    // 0x193668: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193664u, 0x19366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19366Cu;
label_19366c:
    // 0x19366c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x19366cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193670: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x193670u;
    {
        const bool branch_taken_0x193670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193670) {
            ctx->pc = 0x1936A8u;
            goto label_1936a8;
        }
    }
    ctx->pc = 0x193678u;
    // 0x193678: 0xc06498e  jal         func_192638
    ctx->pc = 0x193678u;
    SET_GPR_U32(ctx, 31, 0x193680u);
    ctx->pc = 0x19367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193678u;
    // 0x19367c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193678u, 0x193680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193680u;
label_193680:
    // 0x193680: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193684: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193684u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193688: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x193688u;
    {
        const bool branch_taken_0x193688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193688) {
            ctx->pc = 0x1936A8u;
            goto label_1936a8;
        }
    }
    ctx->pc = 0x193690u;
    // 0x193690: 0xc06498e  jal         func_192638
    ctx->pc = 0x193690u;
    SET_GPR_U32(ctx, 31, 0x193698u);
    ctx->pc = 0x193694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193690u;
    // 0x193694: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193690u, 0x193698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193698u;
label_193698:
    // 0x193698: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x193698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19369c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19369cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936a0: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1936A0u;
    {
        const bool branch_taken_0x1936a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1936a0) {
            ctx->pc = 0x1936A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936A0u;
            // 0x1936a4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F0u;
            goto label_1936f0;
        }
    }
    ctx->pc = 0x1936A8u;
label_1936a8:
    // 0x1936a8: 0xc06498e  jal         func_192638
    ctx->pc = 0x1936A8u;
    SET_GPR_U32(ctx, 31, 0x1936B0u);
    ctx->pc = 0x1936ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936A8u;
    // 0x1936ac: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1936A8u, 0x1936B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936B0u;
label_1936b0:
    // 0x1936b0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1936b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936b4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1936B4u;
    {
        const bool branch_taken_0x1936b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1936b4) {
            ctx->pc = 0x1936B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936B4u;
            // 0x1936b8: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F4u;
            goto label_1936f4;
        }
    }
    ctx->pc = 0x1936BCu;
    // 0x1936bc: 0xc06498e  jal         func_192638
    ctx->pc = 0x1936BCu;
    SET_GPR_U32(ctx, 31, 0x1936C4u);
    ctx->pc = 0x1936C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936BCu;
    // 0x1936c0: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1936BCu, 0x1936C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936C4u;
label_1936c4:
    // 0x1936c4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1936c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1936c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1936c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936cc: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1936CCu;
    {
        const bool branch_taken_0x1936cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1936cc) {
            ctx->pc = 0x1936D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936CCu;
            // 0x1936d0: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F4u;
            goto label_1936f4;
        }
    }
    ctx->pc = 0x1936D4u;
    // 0x1936d4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1936D4u;
    SET_GPR_U32(ctx, 31, 0x1936DCu);
    ctx->pc = 0x1936D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1936D4u;
    // 0x1936d8: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1936D4u, 0x1936DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1936DCu;
label_1936dc:
    // 0x1936dc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1936dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1936e0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1936e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1936e4: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1936E4u;
    {
        const bool branch_taken_0x1936e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1936e4) {
            ctx->pc = 0x1936E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1936E4u;
            // 0x1936e8: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1936F4u;
            goto label_1936f4;
        }
    }
    ctx->pc = 0x1936ECu;
    // 0x1936ec: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1936ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1936f0:
    // 0x1936f0: 0xa2930000  sb          $s3, 0x0($s4)
    ctx->pc = 0x1936f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
label_1936f4:
    // 0x1936f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1936f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1936f8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1936f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1936fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1936fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x193700: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x193700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x193704: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x193704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193708: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x193708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19370c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19370cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193710: 0x3e00008  jr          $ra
    ctx->pc = 0x193710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193710u;
        // 0x193714: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193718u;
}
