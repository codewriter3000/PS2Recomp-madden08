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

// Function: sub_00204120
// Address: 0x204120 - 0x204378
void sub_00204120_0x204120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204120_0x204120");
#endif

    switch (ctx->pc) {
        case 0x204168u: goto label_204168;
        case 0x204180u: goto label_204180;
        case 0x204194u: goto label_204194;
        case 0x2041acu: goto label_2041ac;
        case 0x2041c0u: goto label_2041c0;
        case 0x2041d8u: goto label_2041d8;
        case 0x2041ecu: goto label_2041ec;
        case 0x204204u: goto label_204204;
        case 0x204218u: goto label_204218;
        case 0x204230u: goto label_204230;
        case 0x204244u: goto label_204244;
        case 0x204258u: goto label_204258;
        case 0x20426cu: goto label_20426c;
        case 0x204288u: goto label_204288;
        case 0x20429cu: goto label_20429c;
        case 0x2042b8u: goto label_2042b8;
        case 0x2042ccu: goto label_2042cc;
        case 0x2042e8u: goto label_2042e8;
        case 0x2042fcu: goto label_2042fc;
        case 0x204318u: goto label_204318;
        case 0x20432cu: goto label_20432c;
        case 0x204348u: goto label_204348;
        default: break;
    }

    ctx->pc = 0x204120u;

    // 0x204120: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x204120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x204124: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x204124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x204128: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x204128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20412c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20412cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204130: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x204130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x204134: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x204134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204138: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x204138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20413c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20413cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204140: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x204140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x204144: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x204144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204148: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x204148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x20414c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20414cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204150: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x204150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x204154: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x204154u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20415c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x20415cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204160: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x204160u;
    SET_GPR_U32(ctx, 31, 0x204168u);
    ctx->pc = 0x204164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204160u;
    // 0x204164: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x204160u, 0x204168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204168u;
label_204168:
    // 0x204168: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x204168u;
    {
        const bool branch_taken_0x204168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204168u;
        // 0x20416c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204168) {
            ctx->pc = 0x204184u;
            goto label_204184;
        }
    }
    ctx->pc = 0x204170u;
    // 0x204170: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x204170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x204174: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x204174u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x204178: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x204178u;
    SET_GPR_U32(ctx, 31, 0x204180u);
    ctx->pc = 0x20417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204178u;
    // 0x20417c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x204178u, 0x204180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204180u;
label_204180:
    // 0x204180: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_204184:
    // 0x204184: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x204184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x204188: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20418c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x20418Cu;
    SET_GPR_U32(ctx, 31, 0x204194u);
    ctx->pc = 0x204190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20418Cu;
    // 0x204190: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x20418Cu, 0x204194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204194u;
label_204194:
    // 0x204194: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x204194u;
    {
        const bool branch_taken_0x204194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x204198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204194u;
        // 0x204198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204194) {
            ctx->pc = 0x2041B0u;
            goto label_2041b0;
        }
    }
    ctx->pc = 0x20419Cu;
    // 0x20419c: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x20419cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x2041a0: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x2041a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x2041a4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2041A4u;
    SET_GPR_U32(ctx, 31, 0x2041ACu);
    ctx->pc = 0x2041A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2041A4u;
    // 0x2041a8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2041A4u, 0x2041ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2041ACu;
label_2041ac:
    // 0x2041ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2041acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2041b0:
    // 0x2041b0: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x2041b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x2041b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2041b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041b8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2041B8u;
    SET_GPR_U32(ctx, 31, 0x2041C0u);
    ctx->pc = 0x2041BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2041B8u;
    // 0x2041bc: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2041B8u, 0x2041C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2041C0u;
label_2041c0:
    // 0x2041c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2041C0u;
    {
        const bool branch_taken_0x2041c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2041C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2041C0u;
        // 0x2041c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2041c0) {
            ctx->pc = 0x2041DCu;
            goto label_2041dc;
        }
    }
    ctx->pc = 0x2041C8u;
    // 0x2041c8: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x2041c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x2041cc: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x2041ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x2041d0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2041D0u;
    SET_GPR_U32(ctx, 31, 0x2041D8u);
    ctx->pc = 0x2041D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2041D0u;
    // 0x2041d4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2041D0u, 0x2041D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2041D8u;
label_2041d8:
    // 0x2041d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2041d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2041dc:
    // 0x2041dc: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x2041dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x2041e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2041e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041e4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2041E4u;
    SET_GPR_U32(ctx, 31, 0x2041ECu);
    ctx->pc = 0x2041E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2041E4u;
    // 0x2041e8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2041E4u, 0x2041ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2041ECu;
label_2041ec:
    // 0x2041ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2041ECu;
    {
        const bool branch_taken_0x2041ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2041F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2041ECu;
        // 0x2041f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2041ec) {
            ctx->pc = 0x204208u;
            goto label_204208;
        }
    }
    ctx->pc = 0x2041F4u;
    // 0x2041f4: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x2041f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x2041f8: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x2041f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x2041fc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2041FCu;
    SET_GPR_U32(ctx, 31, 0x204204u);
    ctx->pc = 0x204200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2041FCu;
    // 0x204200: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2041FCu, 0x204204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204204u;
label_204204:
    // 0x204204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_204208:
    // 0x204208: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x204208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x20420c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20420cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204210: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x204210u;
    SET_GPR_U32(ctx, 31, 0x204218u);
    ctx->pc = 0x204214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204210u;
    // 0x204214: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x204210u, 0x204218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204218u;
label_204218:
    // 0x204218: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x204218u;
    {
        const bool branch_taken_0x204218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204218u;
        // 0x20421c: 0x3c055054  lui         $a1, 0x5054 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204218) {
            ctx->pc = 0x204234u;
            goto label_204234;
        }
    }
    ctx->pc = 0x204220u;
    // 0x204220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204224: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x204224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x204228: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x204228u;
    SET_GPR_U32(ctx, 31, 0x204230u);
    ctx->pc = 0x20422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204228u;
    // 0x20422c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x204228u, 0x204230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204230u;
label_204230:
    // 0x204230: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_204234:
    // 0x204234: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x204234u;
    {
        const bool branch_taken_0x204234 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x204238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204234u;
        // 0x204238: 0x3c055453  lui         $a1, 0x5453 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204234) {
            ctx->pc = 0x204260u;
            goto label_204260;
        }
    }
    ctx->pc = 0x20423Cu;
    // 0x20423c: 0xc080dbe  jal         func_2036F8
    ctx->pc = 0x20423Cu;
    SET_GPR_U32(ctx, 31, 0x204244u);
    ctx->pc = 0x2036F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2036F8u, 0x20423Cu, 0x204244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204244u;
label_204244:
    // 0x204244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204248: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x204248u;
    {
        const bool branch_taken_0x204248 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x204248) {
            ctx->pc = 0x20424Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204248u;
            // 0x20424c: 0x3c055453  lui         $a1, 0x5453 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204260u;
            goto label_204260;
        }
    }
    ctx->pc = 0x204250u;
    // 0x204250: 0xc080ea0  jal         func_203A80
    ctx->pc = 0x204250u;
    SET_GPR_U32(ctx, 31, 0x204258u);
    ctx->pc = 0x203A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203A80u, 0x204250u, 0x204258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204258u;
label_204258:
    // 0x204258: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20425c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x20425cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
label_204260:
    // 0x204260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204264: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x204264u;
    SET_GPR_U32(ctx, 31, 0x20426Cu);
    ctx->pc = 0x204268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204264u;
    // 0x204268: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x204264u, 0x20426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20426Cu;
label_20426c:
    // 0x20426c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x20426Cu;
    {
        const bool branch_taken_0x20426c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20426c) {
            ctx->pc = 0x204270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20426Cu;
            // 0x204270: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204290u;
            goto label_204290;
        }
    }
    ctx->pc = 0x204274u;
    // 0x204274: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x204274u;
    {
        const bool branch_taken_0x204274 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x204278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204274u;
        // 0x204278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204274) {
            ctx->pc = 0x20428Cu;
            goto label_20428c;
        }
    }
    ctx->pc = 0x20427Cu;
    // 0x20427c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x20427cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x204280: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x204280u;
    SET_GPR_U32(ctx, 31, 0x204288u);
    ctx->pc = 0x204284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204280u;
    // 0x204284: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x204280u, 0x204288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204288u;
label_204288:
    // 0x204288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20428c:
    // 0x20428c: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x20428cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
label_204290:
    // 0x204290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204294: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x204294u;
    SET_GPR_U32(ctx, 31, 0x20429Cu);
    ctx->pc = 0x204298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204294u;
    // 0x204298: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x204294u, 0x20429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20429Cu;
label_20429c:
    // 0x20429c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x20429Cu;
    {
        const bool branch_taken_0x20429c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20429c) {
            ctx->pc = 0x2042A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20429Cu;
            // 0x2042a0: 0x3c055454  lui         $a1, 0x5454 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2042C0u;
            goto label_2042c0;
        }
    }
    ctx->pc = 0x2042A4u;
    // 0x2042a4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2042A4u;
    {
        const bool branch_taken_0x2042a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2042A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2042A4u;
        // 0x2042a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2042a4) {
            ctx->pc = 0x2042BCu;
            goto label_2042bc;
        }
    }
    ctx->pc = 0x2042ACu;
    // 0x2042ac: 0x3c055352  lui         $a1, 0x5352
    ctx->pc = 0x2042acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
    // 0x2042b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2042B0u;
    SET_GPR_U32(ctx, 31, 0x2042B8u);
    ctx->pc = 0x2042B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2042B0u;
    // 0x2042b4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2042B0u, 0x2042B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2042B8u;
label_2042b8:
    // 0x2042b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2042b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2042bc:
    // 0x2042bc: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x2042bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
label_2042c0:
    // 0x2042c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2042c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2042c4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2042C4u;
    SET_GPR_U32(ctx, 31, 0x2042CCu);
    ctx->pc = 0x2042C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2042C4u;
    // 0x2042c8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2042C4u, 0x2042CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2042CCu;
label_2042cc:
    // 0x2042cc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2042CCu;
    {
        const bool branch_taken_0x2042cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2042cc) {
            ctx->pc = 0x2042D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2042CCu;
            // 0x2042d0: 0x3c055554  lui         $a1, 0x5554 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2042F0u;
            goto label_2042f0;
        }
    }
    ctx->pc = 0x2042D4u;
    // 0x2042d4: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2042D4u;
    {
        const bool branch_taken_0x2042d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2042D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2042D4u;
        // 0x2042d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2042d4) {
            ctx->pc = 0x2042ECu;
            goto label_2042ec;
        }
    }
    ctx->pc = 0x2042DCu;
    // 0x2042dc: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x2042dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x2042e0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2042E0u;
    SET_GPR_U32(ctx, 31, 0x2042E8u);
    ctx->pc = 0x2042E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2042E0u;
    // 0x2042e4: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2042E0u, 0x2042E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2042E8u;
label_2042e8:
    // 0x2042e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2042e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2042ec:
    // 0x2042ec: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x2042ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
label_2042f0:
    // 0x2042f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2042f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2042f4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2042F4u;
    SET_GPR_U32(ctx, 31, 0x2042FCu);
    ctx->pc = 0x2042F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2042F4u;
    // 0x2042f8: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2042F4u, 0x2042FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2042FCu;
label_2042fc:
    // 0x2042fc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2042FCu;
    {
        const bool branch_taken_0x2042fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2042fc) {
            ctx->pc = 0x204300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2042FCu;
            // 0x204300: 0x3c055054  lui         $a1, 0x5054 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204320u;
            goto label_204320;
        }
    }
    ctx->pc = 0x204304u;
    // 0x204304: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x204304u;
    {
        const bool branch_taken_0x204304 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x204308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204304u;
        // 0x204308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204304) {
            ctx->pc = 0x20431Cu;
            goto label_20431c;
        }
    }
    ctx->pc = 0x20430Cu;
    // 0x20430c: 0x3c055554  lui         $a1, 0x5554
    ctx->pc = 0x20430cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21844 << 16));
    // 0x204310: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x204310u;
    SET_GPR_U32(ctx, 31, 0x204318u);
    ctx->pc = 0x204314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204310u;
    // 0x204314: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x204310u, 0x204318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204318u;
label_204318:
    // 0x204318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20431c:
    // 0x20431c: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x20431cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
label_204320:
    // 0x204320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204324: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x204324u;
    SET_GPR_U32(ctx, 31, 0x20432Cu);
    ctx->pc = 0x204328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204324u;
    // 0x204328: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x204324u, 0x20432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20432Cu;
label_20432c:
    // 0x20432c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20432Cu;
    {
        const bool branch_taken_0x20432c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20432Cu;
        // 0x204330: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20432c) {
            ctx->pc = 0x204350u;
            goto label_204350;
        }
    }
    ctx->pc = 0x204334u;
    // 0x204334: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x204334u;
    {
        const bool branch_taken_0x204334 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x204338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204334u;
        // 0x204338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204334) {
            ctx->pc = 0x204350u;
            goto label_204350;
        }
    }
    ctx->pc = 0x20433Cu;
    // 0x20433c: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x20433cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x204340: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x204340u;
    SET_GPR_U32(ctx, 31, 0x204348u);
    ctx->pc = 0x204344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204340u;
    // 0x204344: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x204340u, 0x204348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204348u;
label_204348:
    // 0x204348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20434c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20434cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_204350:
    // 0x204350: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x204350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x204354: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x204354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x204358: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x204358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20435c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20435cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204360: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x204360u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204364: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x204364u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20436c: 0x3e00008  jr          $ra
    ctx->pc = 0x20436Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20436Cu;
        // 0x204370: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20436Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204374u;
    // 0x204374: 0x0  nop
    ctx->pc = 0x204374u;
    // NOP
}
