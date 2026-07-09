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

// Function: FUN_00539100
// Address: 0x539100 - 0x539248
void FUN_00539100_0x539100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00539100_0x539100");
#endif

    switch (ctx->pc) {
        case 0x539134u: goto label_539134;
        case 0x539144u: goto label_539144;
        case 0x539158u: goto label_539158;
        case 0x539178u: goto label_539178;
        case 0x539194u: goto label_539194;
        case 0x5391bcu: goto label_5391bc;
        case 0x5391ecu: goto label_5391ec;
        case 0x5391fcu: goto label_5391fc;
        case 0x539204u: goto label_539204;
        case 0x539214u: goto label_539214;
        case 0x53921cu: goto label_53921c;
        case 0x539224u: goto label_539224;
        default: break;
    }

    ctx->pc = 0x539100u;

    // 0x539100: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x539100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x539104: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x539104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x539108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x539108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53910c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x53910cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x539110: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x539110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x539114: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x539114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x539118: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x539118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x53911c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x53911cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x539120: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x539120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539124: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x539124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x539128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53912c: 0xc14e2a4  jal         func_538A90
    ctx->pc = 0x53912Cu;
    SET_GPR_U32(ctx, 31, 0x539134u);
    ctx->pc = 0x539130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53912Cu;
    // 0x539130: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538A90u, 0x53912Cu, 0x539134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539134u;
label_539134:
    // 0x539134: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x539134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x539138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53913c: 0xc14e2a4  jal         func_538A90
    ctx->pc = 0x53913Cu;
    SET_GPR_U32(ctx, 31, 0x539144u);
    ctx->pc = 0x539140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53913Cu;
    // 0x539140: 0x2625006c  addiu       $a1, $s1, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538A90u, 0x53913Cu, 0x539144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539144u;
label_539144:
    // 0x539144: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x539144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x539148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x539148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53914c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x53914cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x539150: 0xc14e2a4  jal         func_538A90
    ctx->pc = 0x539150u;
    SET_GPR_U32(ctx, 31, 0x539158u);
    ctx->pc = 0x539154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539150u;
    // 0x539154: 0x262500c8  addiu       $a1, $s1, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538A90u, 0x539150u, 0x539158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539158u;
label_539158:
    // 0x539158: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x539158u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x53915c: 0x8e527574  lw          $s2, 0x7574($s2)
    ctx->pc = 0x53915cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x907574u));
    // 0x539160: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x539160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x539164: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x539164u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x539168: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x539168u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53916c: 0x8e540000  lw          $s4, 0x0($s2)
    ctx->pc = 0x53916cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x539170: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x539170u;
    SET_GPR_U32(ctx, 31, 0x539178u);
    ctx->pc = 0x539174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539170u;
    // 0x539174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x539170u, 0x539178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539178u;
label_539178:
    // 0x539178: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x539178u;
    {
        const bool branch_taken_0x539178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x539178) {
            ctx->pc = 0x53917Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x539178u;
            // 0x53917c: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5391B4u;
            goto label_5391b4;
        }
    }
    ctx->pc = 0x539180u;
    // 0x539180: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x539180u;
    {
        const bool branch_taken_0x539180 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x539180) {
            ctx->pc = 0x539198u;
            goto label_539198;
        }
    }
    ctx->pc = 0x539188u;
    // 0x539188: 0x92500037  lbu         $s0, 0x37($s2)
    ctx->pc = 0x539188u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 55)));
    // 0x53918c: 0xc18c34e  jal         func_630D38
    ctx->pc = 0x53918Cu;
    SET_GPR_U32(ctx, 31, 0x539194u);
    ctx->pc = 0x539190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53918Cu;
    // 0x539190: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630D38u, 0x53918Cu, 0x539194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539194u;
label_539194:
    // 0x539194: 0x508024  and         $s0, $v0, $s0
    ctx->pc = 0x539194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_539198:
    // 0x539198: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x539198u;
    {
        const bool branch_taken_0x539198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x53919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539198u;
        // 0x53919c: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539198) {
            ctx->pc = 0x5391B4u;
            goto label_5391b4;
        }
    }
    ctx->pc = 0x5391A0u;
    // 0x5391a0: 0x16910004  bne         $s4, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5391A0u;
    {
        const bool branch_taken_0x5391a0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 17));
        if (branch_taken_0x5391a0) {
            ctx->pc = 0x5391B4u;
            goto label_5391b4;
        }
    }
    ctx->pc = 0x5391A8u;
    // 0x5391a8: 0x36620001  ori         $v0, $s3, 0x1
    ctx->pc = 0x5391a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
    // 0x5391ac: 0x8e550014  lw          $s5, 0x14($s2)
    ctx->pc = 0x5391acu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5391b0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5391b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5391b4:
    // 0x5391b4: 0xc18c636  jal         func_6318D8
    ctx->pc = 0x5391B4u;
    SET_GPR_U32(ctx, 31, 0x5391BCu);
    ctx->pc = 0x5391B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5391B4u;
    // 0x5391b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6318D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6318D8u, 0x5391B4u, 0x5391BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5391BCu;
label_5391bc:
    // 0x5391bc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5391BCu;
    {
        const bool branch_taken_0x5391bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5391bc) {
            ctx->pc = 0x5391FCu;
            goto label_5391fc;
        }
    }
    ctx->pc = 0x5391C4u;
    // 0x5391c4: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5391C4u;
    {
        const bool branch_taken_0x5391c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5391c4) {
            ctx->pc = 0x5391F4u;
            goto label_5391f4;
        }
    }
    ctx->pc = 0x5391CCu;
    // 0x5391cc: 0x1691000b  bne         $s4, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x5391CCu;
    {
        const bool branch_taken_0x5391cc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 17));
        ctx->pc = 0x5391D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5391CCu;
        // 0x5391d0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5391cc) {
            ctx->pc = 0x5391FCu;
            goto label_5391fc;
        }
    }
    ctx->pc = 0x5391D4u;
    // 0x5391d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5391d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5391d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5391d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5391dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5391dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5391e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5391e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5391e4: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x5391E4u;
    SET_GPR_U32(ctx, 31, 0x5391ECu);
    ctx->pc = 0x5391E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5391E4u;
    // 0x5391e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x5391E4u, 0x5391ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5391ECu;
label_5391ec:
    // 0x5391ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5391ECu;
    {
        const bool branch_taken_0x5391ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5391ec) {
            ctx->pc = 0x5391FCu;
            goto label_5391fc;
        }
    }
    ctx->pc = 0x5391F4u;
label_5391f4:
    // 0x5391f4: 0xc12695a  jal         func_49A568
    ctx->pc = 0x5391F4u;
    SET_GPR_U32(ctx, 31, 0x5391FCu);
    ctx->pc = 0x5391F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5391F4u;
    // 0x5391f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A568u, 0x5391F4u, 0x5391FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5391FCu;
label_5391fc:
    // 0x5391fc: 0xc1269be  jal         func_49A6F8
    ctx->pc = 0x5391FCu;
    SET_GPR_U32(ctx, 31, 0x539204u);
    ctx->pc = 0x539200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5391FCu;
    // 0x539200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A6F8u, 0x5391FCu, 0x539204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539204u;
label_539204:
    // 0x539204: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x539204u;
    {
        const bool branch_taken_0x539204 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x539204) {
            ctx->pc = 0x539214u;
            goto label_539214;
        }
    }
    ctx->pc = 0x53920Cu;
    // 0x53920c: 0xc123c68  jal         func_48F1A0
    ctx->pc = 0x53920Cu;
    SET_GPR_U32(ctx, 31, 0x539214u);
    ctx->pc = 0x539210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53920Cu;
    // 0x539210: 0x2624033c  addiu       $a0, $s1, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F1A0u, 0x53920Cu, 0x539214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539214u;
label_539214:
    // 0x539214: 0xc14e3a2  jal         func_538E88
    ctx->pc = 0x539214u;
    SET_GPR_U32(ctx, 31, 0x53921Cu);
    ctx->pc = 0x539218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539214u;
    // 0x539218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538E88u, 0x539214u, 0x53921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53921Cu;
label_53921c:
    // 0x53921c: 0xc14e350  jal         func_538D40
    ctx->pc = 0x53921Cu;
    SET_GPR_U32(ctx, 31, 0x539224u);
    ctx->pc = 0x539220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53921Cu;
    // 0x539220: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538D40u, 0x53921Cu, 0x539224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539224u;
label_539224:
    // 0x539224: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x539224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x539228: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x539228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53922c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x53922cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x539230: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x539230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x539234: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x539234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539238: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x539238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53923c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53923cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x539240: 0x3e00008  jr          $ra
    ctx->pc = 0x539240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539240u;
        // 0x539244: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539248u;
}
