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

// Function: FUN_002ff138
// Address: 0x2ff138 - 0x2ff218
void FUN_002ff138_0x2ff138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff138_0x2ff138");
#endif

    switch (ctx->pc) {
        case 0x2ff138u: goto label_2ff138;
        case 0x2ff13cu: goto label_2ff13c;
        case 0x2ff140u: goto label_2ff140;
        case 0x2ff144u: goto label_2ff144;
        case 0x2ff148u: goto label_2ff148;
        case 0x2ff14cu: goto label_2ff14c;
        case 0x2ff150u: goto label_2ff150;
        case 0x2ff154u: goto label_2ff154;
        case 0x2ff158u: goto label_2ff158;
        case 0x2ff15cu: goto label_2ff15c;
        case 0x2ff160u: goto label_2ff160;
        case 0x2ff164u: goto label_2ff164;
        case 0x2ff168u: goto label_2ff168;
        case 0x2ff16cu: goto label_2ff16c;
        case 0x2ff170u: goto label_2ff170;
        case 0x2ff174u: goto label_2ff174;
        case 0x2ff178u: goto label_2ff178;
        case 0x2ff17cu: goto label_2ff17c;
        case 0x2ff180u: goto label_2ff180;
        case 0x2ff184u: goto label_2ff184;
        case 0x2ff188u: goto label_2ff188;
        case 0x2ff18cu: goto label_2ff18c;
        case 0x2ff190u: goto label_2ff190;
        case 0x2ff194u: goto label_2ff194;
        case 0x2ff198u: goto label_2ff198;
        case 0x2ff19cu: goto label_2ff19c;
        case 0x2ff1a0u: goto label_2ff1a0;
        case 0x2ff1a4u: goto label_2ff1a4;
        case 0x2ff1a8u: goto label_2ff1a8;
        case 0x2ff1acu: goto label_2ff1ac;
        case 0x2ff1b0u: goto label_2ff1b0;
        case 0x2ff1b4u: goto label_2ff1b4;
        case 0x2ff1b8u: goto label_2ff1b8;
        case 0x2ff1bcu: goto label_2ff1bc;
        case 0x2ff1c0u: goto label_2ff1c0;
        case 0x2ff1c4u: goto label_2ff1c4;
        case 0x2ff1c8u: goto label_2ff1c8;
        case 0x2ff1ccu: goto label_2ff1cc;
        case 0x2ff1d0u: goto label_2ff1d0;
        case 0x2ff1d4u: goto label_2ff1d4;
        case 0x2ff1d8u: goto label_2ff1d8;
        case 0x2ff1dcu: goto label_2ff1dc;
        case 0x2ff1e0u: goto label_2ff1e0;
        case 0x2ff1e4u: goto label_2ff1e4;
        case 0x2ff1e8u: goto label_2ff1e8;
        case 0x2ff1ecu: goto label_2ff1ec;
        case 0x2ff1f0u: goto label_2ff1f0;
        case 0x2ff1f4u: goto label_2ff1f4;
        case 0x2ff1f8u: goto label_2ff1f8;
        case 0x2ff1fcu: goto label_2ff1fc;
        case 0x2ff200u: goto label_2ff200;
        case 0x2ff204u: goto label_2ff204;
        case 0x2ff208u: goto label_2ff208;
        case 0x2ff20cu: goto label_2ff20c;
        case 0x2ff210u: goto label_2ff210;
        case 0x2ff214u: goto label_2ff214;
        default: break;
    }

    ctx->pc = 0x2ff138u;

label_2ff138:
    // 0x2ff138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff13c:
    // 0x2ff13c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff140:
    // 0x2ff140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff144:
    // 0x2ff144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff148:
    // 0x2ff148: 0x8c87004c  lw          $a3, 0x4C($a0)
    ctx->pc = 0x2ff148u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_2ff14c:
    // 0x2ff14c: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x2ff14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_2ff150:
    // 0x2ff150: 0xc0bf8ae  jal         func_2FE2B8
label_2ff154:
    if (ctx->pc == 0x2FF154u) {
        ctx->pc = 0x2FF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF150u;
        // 0x2ff154: 0x8c860050  lw          $a2, 0x50($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF158u;
        goto label_2ff158;
    }
    ctx->pc = 0x2FF150u;
    SET_GPR_U32(ctx, 31, 0x2FF158u);
    ctx->pc = 0x2FF154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF150u;
    // 0x2ff154: 0x8c860050  lw          $a2, 0x50($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE2B8u, 0x2FF150u, 0x2FF158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF158u;
label_2ff158:
    // 0x2ff158: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff158u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff15c:
    // 0x2ff15c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff15cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff160:
    // 0x2ff160: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff164:
    if (ctx->pc == 0x2FF164u) {
        ctx->pc = 0x2FF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF160u;
        // 0x2ff164: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF168u;
        goto label_2ff168;
    }
    ctx->pc = 0x2FF160u;
    {
        const bool branch_taken_0x2ff160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF160u;
        // 0x2ff164: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff160) {
            ctx->pc = 0x2FF1D0u;
            goto label_2ff1d0;
        }
    }
    ctx->pc = 0x2FF168u;
label_2ff168:
    // 0x2ff168: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff16c:
    // 0x2ff16c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff170:
    // 0x2ff170: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff174:
    // 0x2ff174: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff178:
    // 0x2ff178: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff17c:
    // 0x2ff17c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff180:
    // 0x2ff180: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff180u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff184:
    // 0x2ff184: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff188:
    // 0x2ff188: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff18c:
    // 0x2ff18c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff190:
    // 0x2ff190: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff194:
    // 0x2ff194: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff198:
    if (ctx->pc == 0x2FF198u) {
        ctx->pc = 0x2FF198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF194u;
        // 0x2ff198: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF19Cu;
        goto label_2ff19c;
    }
    ctx->pc = 0x2FF194u;
    {
        const bool branch_taken_0x2ff194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff194) {
            ctx->pc = 0x2FF198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF194u;
            // 0x2ff198: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF1B0u;
            goto label_2ff1b0;
        }
    }
    ctx->pc = 0x2FF19Cu;
label_2ff19c:
    // 0x2ff19c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff1a0:
    // 0x2ff1a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff1a4:
    // 0x2ff1a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff1a8:
    // 0x2ff1a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff1ac:
    if (ctx->pc == 0x2FF1ACu) {
        ctx->pc = 0x2FF1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1A8u;
        // 0x2ff1ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF1B0u;
        goto label_2ff1b0;
    }
    ctx->pc = 0x2FF1A8u;
    {
        const bool branch_taken_0x2ff1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1A8u;
        // 0x2ff1ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff1a8) {
            ctx->pc = 0x2FF1C4u;
            goto label_2ff1c4;
        }
    }
    ctx->pc = 0x2FF1B0u;
label_2ff1b0:
    // 0x2ff1b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff1b4:
    // 0x2ff1b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff1b8:
    // 0x2ff1b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff1bc:
    // 0x2ff1bc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff1c0:
    // 0x2ff1c0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff1c4:
    // 0x2ff1c4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff1c8:
    // 0x2ff1c8: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff1cc:
    if (ctx->pc == 0x2FF1CCu) {
        ctx->pc = 0x2FF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1C8u;
        // 0x2ff1cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF1D0u;
        goto label_2ff1d0;
    }
    ctx->pc = 0x2FF1C8u;
    {
        const bool branch_taken_0x2ff1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1C8u;
        // 0x2ff1cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff1c8) {
            ctx->pc = 0x2FF204u;
            goto label_2ff204;
        }
    }
    ctx->pc = 0x2FF1D0u;
label_2ff1d0:
    // 0x2ff1d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff1d4:
    // 0x2ff1d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff1d8:
    // 0x2ff1d8: 0x40f809  jalr        $v0
label_2ff1dc:
    if (ctx->pc == 0x2FF1DCu) {
        ctx->pc = 0x2FF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1D8u;
        // 0x2ff1dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF1E0u;
        goto label_2ff1e0;
    }
    ctx->pc = 0x2FF1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF1E0u);
        ctx->pc = 0x2FF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1D8u;
        // 0x2ff1dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF1D8u, 0x2FF1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF1E0u;
label_2ff1e0:
    // 0x2ff1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff1e4:
    // 0x2ff1e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff1e8:
    // 0x2ff1e8: 0xc0ca318  jal         func_328C60
label_2ff1ec:
    if (ctx->pc == 0x2FF1ECu) {
        ctx->pc = 0x2FF1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF1E8u;
        // 0x2ff1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF1F0u;
        goto label_2ff1f0;
    }
    ctx->pc = 0x2FF1E8u;
    SET_GPR_U32(ctx, 31, 0x2FF1F0u);
    ctx->pc = 0x2FF1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF1E8u;
    // 0x2ff1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF1E8u, 0x2FF1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF1F0u;
label_2ff1f0:
    // 0x2ff1f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff1f4:
    // 0x2ff1f4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff1f8:
    // 0x2ff1f8: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff1fc:
    // 0x2ff1fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff1fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff200:
    // 0x2ff200: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff204:
    // 0x2ff204: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff208:
    // 0x2ff208: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff20c:
    // 0x2ff20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff210:
    // 0x2ff210: 0x3e00008  jr          $ra
label_2ff214:
    if (ctx->pc == 0x2FF214u) {
        ctx->pc = 0x2FF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF210u;
        // 0x2ff214: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF218u;
        goto label_fallthrough_0x2ff210;
    }
    ctx->pc = 0x2FF210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF210u;
        // 0x2ff214: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff210:
    ctx->pc = 0x2FF218u;
}
