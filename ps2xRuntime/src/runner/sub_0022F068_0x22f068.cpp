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

// Function: sub_0022F068
// Address: 0x22f068 - 0x22f200
void sub_0022F068_0x22f068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F068_0x22f068");
#endif

    switch (ctx->pc) {
        case 0x22f0ecu: goto label_22f0ec;
        case 0x22f178u: goto label_22f178;
        case 0x22f1e0u: goto label_22f1e0;
        default: break;
    }

    ctx->pc = 0x22f068u;

    // 0x22f068: 0x9782db90  lhu         $v0, -0x2470($gp)
    ctx->pc = 0x22f068u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957968)));
    // 0x22f06c: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22f06cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22f070: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x22f070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x22f074: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x22F074u;
    {
        const bool branch_taken_0x22f074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F074u;
        // 0x22f078: 0xffbf0070  sd          $ra, 0x70($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f074) {
            ctx->pc = 0x22F1F0u;
            goto label_22f1f0;
        }
    }
    ctx->pc = 0x22F07Cu;
    // 0x22f07c: 0x8f8ddb8c  lw          $t5, -0x2474($gp)
    ctx->pc = 0x22f07cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957964)));
    // 0x22f080: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22f080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22f084: 0x11a2003e  beq         $t5, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x22F084u;
    {
        const bool branch_taken_0x22f084 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F084u;
        // 0x22f088: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f084) {
            ctx->pc = 0x22F180u;
            goto label_22f180;
        }
    }
    ctx->pc = 0x22F08Cu;
    // 0x22f08c: 0x11a20019  beq         $t5, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x22F08Cu;
    {
        const bool branch_taken_0x22f08c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x22F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F08Cu;
        // 0x22f090: 0x9783db92  lhu         $v1, -0x246E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957970)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f08c) {
            ctx->pc = 0x22F0F4u;
            goto label_22f0f4;
        }
    }
    ctx->pc = 0x22F094u;
    // 0x22f094: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22f094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22f098: 0x244294f0  addiu       $v0, $v0, -0x6B10
    ctx->pc = 0x22f098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939888));
    // 0x22f09c: 0x9784db90  lhu         $a0, -0x2470($gp)
    ctx->pc = 0x22f09cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957968)));
    // 0x22f0a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x22f0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22f0a4: 0x8f88db70  lw          $t0, -0x2490($gp)
    ctx->pc = 0x22f0a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957936)));
    // 0x22f0a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22f0ac: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22f0acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22f0b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x22f0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f0b4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22f0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22f0b8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x22f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x22f0bc: 0x24a58178  addiu       $a1, $a1, -0x7E88
    ctx->pc = 0x22f0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934904));
    // 0x22f0c0: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x22f0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x22f0c4: 0x24c64788  addiu       $a2, $a2, 0x4788
    ctx->pc = 0x22f0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18312));
    // 0x22f0c8: 0x8f8bdbb4  lw          $t3, -0x244C($gp)
    ctx->pc = 0x22f0c8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22f0cc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x22f0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22f0d0: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x22f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x22f0d4: 0x2787db78  addiu       $a3, $gp, -0x2488
    ctx->pc = 0x22f0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957944));
    // 0x22f0d8: 0x2788db7c  addiu       $t0, $gp, -0x2484
    ctx->pc = 0x22f0d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957948));
    // 0x22f0dc: 0x2789db80  addiu       $t1, $gp, -0x2480
    ctx->pc = 0x22f0dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957952));
    // 0x22f0e0: 0x278adb84  addiu       $t2, $gp, -0x247C
    ctx->pc = 0x22f0e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957956));
    // 0x22f0e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F0E4u;
    SET_GPR_U32(ctx, 31, 0x22F0ECu);
    ctx->pc = 0x22F0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F0E4u;
    // 0x22f0e8: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F0E4u, 0x22F0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F0ECu;
label_22f0ec:
    // 0x22f0ec: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x22F0ECu;
    {
        const bool branch_taken_0x22f0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F0ECu;
        // 0x22f0f0: 0x97a30060  lhu         $v1, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f0ec) {
            ctx->pc = 0x22F1E4u;
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F0F4u;
label_22f0f4:
    // 0x22f0f4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22f0f8: 0x244294f0  addiu       $v0, $v0, -0x6B10
    ctx->pc = 0x22f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939888));
    // 0x22f0fc: 0x8f8cdbb4  lw          $t4, -0x244C($gp)
    ctx->pc = 0x22f0fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22f100: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x22f100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22f104: 0x9784db90  lhu         $a0, -0x2470($gp)
    ctx->pc = 0x22f104u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957968)));
    // 0x22f108: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22f108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22f10c: 0x8f88db88  lw          $t0, -0x2478($gp)
    ctx->pc = 0x22f10cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22f110: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x22f110u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f114: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x22f114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f118: 0x8f8adb70  lw          $t2, -0x2490($gp)
    ctx->pc = 0x22f118u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957936)));
    // 0x22f11c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22f11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22f120: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22f120u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22f124: 0x2782db80  addiu       $v0, $gp, -0x2480
    ctx->pc = 0x22f124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957952));
    // 0x22f128: 0x2783db84  addiu       $v1, $gp, -0x247C
    ctx->pc = 0x22f128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957956));
    // 0x22f12c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x22f12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x22f130: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x22f130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x22f134: 0x24a58218  addiu       $a1, $a1, -0x7DE8
    ctx->pc = 0x22f134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935064));
    // 0x22f138: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x22f138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x22f13c: 0x24c64788  addiu       $a2, $a2, 0x4788
    ctx->pc = 0x22f13cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18312));
    // 0x22f140: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x22f140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x22f144: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x22f144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22f148: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x22f148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x22f14c: 0x2788db78  addiu       $t0, $gp, -0x2488
    ctx->pc = 0x22f14cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957944));
    // 0x22f150: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x22f150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x22f154: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x22f154u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f158: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x22f158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x22f15c: 0x278adb7c  addiu       $t2, $gp, -0x2484
    ctx->pc = 0x22f15cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957948));
    // 0x22f160: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x22f160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x22f164: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x22f164u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f168: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x22f168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x22f16c: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x22f16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x22f170: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F170u;
    SET_GPR_U32(ctx, 31, 0x22F178u);
    ctx->pc = 0x22F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F170u;
    // 0x22f174: 0xafac0028  sw          $t4, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F170u, 0x22F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F178u;
label_22f178:
    // 0x22f178: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22F178u;
    {
        const bool branch_taken_0x22f178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22F17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F178u;
        // 0x22f17c: 0x97a30060  lhu         $v1, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f178) {
            ctx->pc = 0x22F1E4u;
            goto label_22f1e4;
        }
    }
    ctx->pc = 0x22F180u;
label_22f180:
    // 0x22f180: 0x9783db92  lhu         $v1, -0x246E($gp)
    ctx->pc = 0x22f180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957970)));
    // 0x22f184: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22f184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22f188: 0x244294f0  addiu       $v0, $v0, -0x6B10
    ctx->pc = 0x22f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939888));
    // 0x22f18c: 0x9784db90  lhu         $a0, -0x2470($gp)
    ctx->pc = 0x22f18cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957968)));
    // 0x22f190: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x22f190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22f194: 0x8f87db88  lw          $a3, -0x2478($gp)
    ctx->pc = 0x22f194u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22f198: 0x8f88db70  lw          $t0, -0x2490($gp)
    ctx->pc = 0x22f198u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957936)));
    // 0x22f19c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22f1a0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x22f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22f1a4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22f1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22f1a8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x22f1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x22f1ac: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x22f1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x22f1b0: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x22f1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x22f1b4: 0x24a58308  addiu       $a1, $a1, -0x7CF8
    ctx->pc = 0x22f1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935304));
    // 0x22f1b8: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x22f1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x22f1bc: 0x24c64788  addiu       $a2, $a2, 0x4788
    ctx->pc = 0x22f1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18312));
    // 0x22f1c0: 0x8f8bdbb4  lw          $t3, -0x244C($gp)
    ctx->pc = 0x22f1c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22f1c4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x22f1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22f1c8: 0x2787db78  addiu       $a3, $gp, -0x2488
    ctx->pc = 0x22f1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957944));
    // 0x22f1cc: 0x2788db7c  addiu       $t0, $gp, -0x2484
    ctx->pc = 0x22f1ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957948));
    // 0x22f1d0: 0x2789db80  addiu       $t1, $gp, -0x2480
    ctx->pc = 0x22f1d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957952));
    // 0x22f1d4: 0x278adb84  addiu       $t2, $gp, -0x247C
    ctx->pc = 0x22f1d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957956));
    // 0x22f1d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F1D8u;
    SET_GPR_U32(ctx, 31, 0x22F1E0u);
    ctx->pc = 0x22F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F1D8u;
    // 0x22f1dc: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F1D8u, 0x22F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F1E0u;
label_22f1e0:
    // 0x22f1e0: 0x97a30060  lhu         $v1, 0x60($sp)
    ctx->pc = 0x22f1e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_22f1e4:
    // 0x22f1e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22f1e8: 0xa382db9a  sb          $v0, -0x2466($gp)
    ctx->pc = 0x22f1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957978), (uint8_t)GPR_U32(ctx, 2));
    // 0x22f1ec: 0xa783db98  sh          $v1, -0x2468($gp)
    ctx->pc = 0x22f1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957976), (uint16_t)GPR_U32(ctx, 3));
label_22f1f0:
    // 0x22f1f0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22f1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22f1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x22F1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F1F4u;
        // 0x22f1f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F1FCu;
    // 0x22f1fc: 0x0  nop
    ctx->pc = 0x22f1fcu;
    // NOP
}
