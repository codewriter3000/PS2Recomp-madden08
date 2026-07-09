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

// Function: FUN_005d9140
// Address: 0x5d9140 - 0x5d92c0
void FUN_005d9140_0x5d9140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d9140_0x5d9140");
#endif

    ctx->pc = 0x5d9140u;

    // 0x5d9140: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d9140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d9144: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d9144u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d9148: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d9148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d914c: 0x3c060093  lui         $a2, 0x93
    ctx->pc = 0x5d914cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
    // 0x5d9150: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5d9150u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9154: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x5d9154u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9158: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x5d9158u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d915c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d915cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d9160: 0x24c6e5e0  addiu       $a2, $a2, -0x1A20
    ctx->pc = 0x5d9160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960608));
    // 0x5d9164: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x5d9164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5d9168: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d9168u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d916c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x5d916cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d9170: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x5D9170u;
    {
        const bool branch_taken_0x5d9170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9170u;
        // 0x5d9174: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9170) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D9178u;
    // 0x5d9178: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x5d9178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5d917c: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x5D917Cu;
    {
        const bool branch_taken_0x5d917c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D917Cu;
        // 0x5d9180: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d917c) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D9184u;
    // 0x5d9184: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x5d9184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5d9188: 0x2442d200  addiu       $v0, $v0, -0x2E00
    ctx->pc = 0x5d9188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955520));
    // 0x5d918c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d918cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d9190: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d9190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d9194: 0x800008  jr          $a0
    ctx->pc = 0x5D9194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D919Cu: goto label_5d919c;
            case 0x5D91BCu: goto label_5d91bc;
            case 0x5D91DCu: goto label_5d91dc;
            case 0x5D91FCu: goto label_5d91fc;
            case 0x5D9214u: goto label_5d9214;
            case 0x5D9234u: goto label_5d9234;
            case 0x5D9254u: goto label_5d9254;
            case 0x5D9274u: goto label_5d9274;
            case 0x5D928Cu: goto label_5d928c;
            case 0x5D92A4u: goto label_5d92a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9194u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D919Cu;
label_5d919c:
    // 0x5d919c: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d919cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d91a0: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x5d91a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x5d91a4: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x5d91a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d91a8: 0x2524e5e0  addiu       $a0, $t1, -0x1A20
    ctx->pc = 0x5d91a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d91ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d91acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d91b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d91b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d91b4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x5D91B4u;
    {
        const bool branch_taken_0x5d91b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D91B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D91B4u;
        // 0x5d91b8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d91b4) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D91BCu;
label_5d91bc:
    // 0x5d91bc: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d91bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d91c0: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x5d91c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x5d91c4: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x5d91c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d91c8: 0x2524e5e0  addiu       $a0, $t1, -0x1A20
    ctx->pc = 0x5d91c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d91cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d91ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d91d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d91d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d91d4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5D91D4u;
    {
        const bool branch_taken_0x5d91d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D91D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D91D4u;
        // 0x5d91d8: 0x84440004  lh          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d91d4) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D91DCu;
label_5d91dc:
    // 0x5d91dc: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d91dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d91e0: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x5d91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x5d91e4: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x5d91e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d91e8: 0x2524e5e0  addiu       $a0, $t1, -0x1A20
    ctx->pc = 0x5d91e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d91ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d91ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d91f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d91f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d91f4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5D91F4u;
    {
        const bool branch_taken_0x5d91f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D91F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D91F4u;
        // 0x5d91f8: 0x84440006  lh          $a0, 0x6($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d91f4) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D91FCu;
label_5d91fc:
    // 0x5d91fc: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d91fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9200: 0x2523e5e0  addiu       $v1, $t1, -0x1A20
    ctx->pc = 0x5d9200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d9204: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x5d9204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d9208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d9208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d920c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5D920Cu;
    {
        const bool branch_taken_0x5d920c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D920Cu;
        // 0x5d9210: 0x8c640280  lw          $a0, 0x280($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d920c) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D9214u;
label_5d9214:
    // 0x5d9214: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d9214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9218: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x5d9218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x5d921c: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x5d921cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d9220: 0x2524e5e0  addiu       $a0, $t1, -0x1A20
    ctx->pc = 0x5d9220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d9224: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d9224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d9228: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d9228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d922c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5D922Cu;
    {
        const bool branch_taken_0x5d922c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D922Cu;
        // 0x5d9230: 0x9044000c  lbu         $a0, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d922c) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D9234u;
label_5d9234:
    // 0x5d9234: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d9234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9238: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x5d9238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x5d923c: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x5d923cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d9240: 0x2524e5e0  addiu       $a0, $t1, -0x1A20
    ctx->pc = 0x5d9240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d9244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d9244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d9248: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d9248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d924c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5D924Cu;
    {
        const bool branch_taken_0x5d924c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D924Cu;
        // 0x5d9250: 0x94440008  lhu         $a0, 0x8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d924c) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D9254u;
label_5d9254:
    // 0x5d9254: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d9254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9258: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x5d9258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x5d925c: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x5d925cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d9260: 0x2524e5e0  addiu       $a0, $t1, -0x1A20
    ctx->pc = 0x5d9260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d9264: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d9264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d9268: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5d9268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5d926c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5D926Cu;
    {
        const bool branch_taken_0x5d926c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D926Cu;
        // 0x5d9270: 0x9444000a  lhu         $a0, 0xA($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d926c) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D9274u;
label_5d9274:
    // 0x5d9274: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d9274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9278: 0x2523e5e0  addiu       $v1, $t1, -0x1A20
    ctx->pc = 0x5d9278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d927c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x5d927cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d9280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d9280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d9284: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5D9284u;
    {
        const bool branch_taken_0x5d9284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9284u;
        // 0x5d9288: 0x9044028c  lbu         $a0, 0x28C($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9284) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D928Cu;
label_5d928c:
    // 0x5d928c: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d928cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d9290: 0x2523e5e0  addiu       $v1, $t1, -0x1A20
    ctx->pc = 0x5d9290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d9294: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x5d9294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d9298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d9298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d929c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D929Cu;
    {
        const bool branch_taken_0x5d929c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D92A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D929Cu;
        // 0x5d92a0: 0x9044028d  lbu         $a0, 0x28D($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 653)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d929c) {
            ctx->pc = 0x5D92B8u;
            goto label_5d92b8;
        }
    }
    ctx->pc = 0x5D92A4u;
label_5d92a4:
    // 0x5d92a4: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d92a8: 0x2523e5e0  addiu       $v1, $t1, -0x1A20
    ctx->pc = 0x5d92a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960608));
    // 0x5d92ac: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x5d92acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d92b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d92b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d92b4: 0x9044028e  lbu         $a0, 0x28E($v0)
    ctx->pc = 0x5d92b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 654)));
label_5d92b8:
    // 0x5d92b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D92B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D92BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D92B8u;
        // 0x5d92bc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D92B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D92C0u;
}
