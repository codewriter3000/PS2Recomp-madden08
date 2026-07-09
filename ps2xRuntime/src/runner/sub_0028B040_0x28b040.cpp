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

// Function: sub_0028B040
// Address: 0x28b040 - 0x28b2b0
void sub_0028B040_0x28b040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B040_0x28b040");
#endif

    switch (ctx->pc) {
        case 0x28b088u: goto label_28b088;
        case 0x28b098u: goto label_28b098;
        case 0x28b0b4u: goto label_28b0b4;
        case 0x28b0c4u: goto label_28b0c4;
        case 0x28b0e0u: goto label_28b0e0;
        case 0x28b0fcu: goto label_28b0fc;
        case 0x28b10cu: goto label_28b10c;
        case 0x28b128u: goto label_28b128;
        case 0x28b144u: goto label_28b144;
        case 0x28b160u: goto label_28b160;
        case 0x28b178u: goto label_28b178;
        case 0x28b194u: goto label_28b194;
        case 0x28b1b0u: goto label_28b1b0;
        case 0x28b1d0u: goto label_28b1d0;
        case 0x28b1ecu: goto label_28b1ec;
        case 0x28b1fcu: goto label_28b1fc;
        case 0x28b20cu: goto label_28b20c;
        case 0x28b21cu: goto label_28b21c;
        case 0x28b22cu: goto label_28b22c;
        case 0x28b23cu: goto label_28b23c;
        case 0x28b24cu: goto label_28b24c;
        case 0x28b25cu: goto label_28b25c;
        case 0x28b26cu: goto label_28b26c;
        case 0x28b288u: goto label_28b288;
        default: break;
    }

    ctx->pc = 0x28b040u;

    // 0x28b040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28b040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28b044: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x28b044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x28b048: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28b048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28b04c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x28b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28b050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b054: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x28b054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b058: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x28b058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x28b05c: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x28B05Cu;
    {
        const bool branch_taken_0x28b05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B05Cu;
        // 0x28b060: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b05c) {
            ctx->pc = 0x28B290u;
            goto label_28b290;
        }
    }
    ctx->pc = 0x28B064u;
    // 0x28b064: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28b064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28b068: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28b068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28b06c: 0x24425db0  addiu       $v0, $v0, 0x5DB0
    ctx->pc = 0x28b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23984));
    // 0x28b070: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28b070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28b074: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x28b074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28b078: 0x800008  jr          $a0
    ctx->pc = 0x28B078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28B080u: goto label_28b080;
            case 0x28B090u: goto label_28b090;
            case 0x28B0A0u: goto label_28b0a0;
            case 0x28B0BCu: goto label_28b0bc;
            case 0x28B0CCu: goto label_28b0cc;
            case 0x28B0E8u: goto label_28b0e8;
            case 0x28B104u: goto label_28b104;
            case 0x28B114u: goto label_28b114;
            case 0x28B130u: goto label_28b130;
            case 0x28B14Cu: goto label_28b14c;
            case 0x28B168u: goto label_28b168;
            case 0x28B180u: goto label_28b180;
            case 0x28B19Cu: goto label_28b19c;
            case 0x28B1B8u: goto label_28b1b8;
            case 0x28B1D8u: goto label_28b1d8;
            case 0x28B1F4u: goto label_28b1f4;
            case 0x28B204u: goto label_28b204;
            case 0x28B214u: goto label_28b214;
            case 0x28B224u: goto label_28b224;
            case 0x28B234u: goto label_28b234;
            case 0x28B244u: goto label_28b244;
            case 0x28B254u: goto label_28b254;
            case 0x28B264u: goto label_28b264;
            case 0x28B274u: goto label_28b274;
            case 0x28B290u: goto label_28b290;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B078u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28B080u;
label_28b080:
    // 0x28b080: 0xc0a26e0  jal         func_289B80
    ctx->pc = 0x28B080u;
    SET_GPR_U32(ctx, 31, 0x28B088u);
    ctx->pc = 0x289B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289B80u, 0x28B080u, 0x28B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B088u;
label_28b088:
    // 0x28b088: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x28B088u;
    {
        const bool branch_taken_0x28b088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B088u;
        // 0x28b08c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b088) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B090u;
label_28b090:
    // 0x28b090: 0xc0a275e  jal         func_289D78
    ctx->pc = 0x28B090u;
    SET_GPR_U32(ctx, 31, 0x28B098u);
    ctx->pc = 0x289D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D78u, 0x28B090u, 0x28B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B098u;
label_28b098:
    // 0x28b098: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x28B098u;
    {
        const bool branch_taken_0x28b098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B098u;
        // 0x28b09c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b098) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B0A0u;
label_28b0a0:
    // 0x28b0a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b0a4: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28b0a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b0a8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b0ac: 0xc0a27be  jal         func_289EF8
    ctx->pc = 0x28B0ACu;
    SET_GPR_U32(ctx, 31, 0x28B0B4u);
    ctx->pc = 0x28B0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B0ACu;
    // 0x28b0b0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289EF8u, 0x28B0ACu, 0x28B0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B0B4u;
label_28b0b4:
    // 0x28b0b4: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x28B0B4u;
    {
        const bool branch_taken_0x28b0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B0B4u;
        // 0x28b0b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b0b4) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B0BCu;
label_28b0bc:
    // 0x28b0bc: 0xc0a27f0  jal         func_289FC0
    ctx->pc = 0x28B0BCu;
    SET_GPR_U32(ctx, 31, 0x28B0C4u);
    ctx->pc = 0x289FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289FC0u, 0x28B0BCu, 0x28B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B0C4u;
label_28b0c4:
    // 0x28b0c4: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x28B0C4u;
    {
        const bool branch_taken_0x28b0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B0C4u;
        // 0x28b0c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b0c4) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B0CCu;
label_28b0cc:
    // 0x28b0cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b0d0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28b0d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b0d4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b0d8: 0xc0a27f2  jal         func_289FC8
    ctx->pc = 0x28B0D8u;
    SET_GPR_U32(ctx, 31, 0x28B0E0u);
    ctx->pc = 0x28B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B0D8u;
    // 0x28b0dc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289FC8u, 0x28B0D8u, 0x28B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B0E0u;
label_28b0e0:
    // 0x28b0e0: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x28B0E0u;
    {
        const bool branch_taken_0x28b0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B0E0u;
        // 0x28b0e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b0e0) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B0E8u;
label_28b0e8:
    // 0x28b0e8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b0ec: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28b0ecu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b0f0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b0f4: 0xc0a27fe  jal         func_289FF8
    ctx->pc = 0x28B0F4u;
    SET_GPR_U32(ctx, 31, 0x28B0FCu);
    ctx->pc = 0x28B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B0F4u;
    // 0x28b0f8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289FF8u, 0x28B0F4u, 0x28B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B0FCu;
label_28b0fc:
    // 0x28b0fc: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x28B0FCu;
    {
        const bool branch_taken_0x28b0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B0FCu;
        // 0x28b100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b0fc) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B104u;
label_28b104:
    // 0x28b104: 0xc0a2860  jal         func_28A180
    ctx->pc = 0x28B104u;
    SET_GPR_U32(ctx, 31, 0x28B10Cu);
    ctx->pc = 0x28B108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B104u;
    // 0x28b108: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A180u, 0x28B104u, 0x28B10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B10Cu;
label_28b10c:
    // 0x28b10c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x28B10Cu;
    {
        const bool branch_taken_0x28b10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B10Cu;
        // 0x28b110: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b10c) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B114u;
label_28b114:
    // 0x28b114: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b118: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28b118u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b11c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b120: 0xc0a2878  jal         func_28A1E0
    ctx->pc = 0x28B120u;
    SET_GPR_U32(ctx, 31, 0x28B128u);
    ctx->pc = 0x28B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B120u;
    // 0x28b124: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A1E0u, 0x28B120u, 0x28B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B128u;
label_28b128:
    // 0x28b128: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x28B128u;
    {
        const bool branch_taken_0x28b128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B128u;
        // 0x28b12c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b128) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B130u;
label_28b130:
    // 0x28b130: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b134: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28b134u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b138: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b13c: 0xc0a2880  jal         func_28A200
    ctx->pc = 0x28B13Cu;
    SET_GPR_U32(ctx, 31, 0x28B144u);
    ctx->pc = 0x28B140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B13Cu;
    // 0x28b140: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A200u, 0x28B13Cu, 0x28B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B144u;
label_28b144:
    // 0x28b144: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x28B144u;
    {
        const bool branch_taken_0x28b144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B144u;
        // 0x28b148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b144) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B14Cu;
label_28b14c:
    // 0x28b14c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b150: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x28b150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b154: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b158: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x28B158u;
    SET_GPR_U32(ctx, 31, 0x28B160u);
    ctx->pc = 0x28B15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B158u;
    // 0x28b15c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x28B158u, 0x28B160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B160u;
label_28b160:
    // 0x28b160: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x28B160u;
    {
        const bool branch_taken_0x28b160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B160u;
        // 0x28b164: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b160) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B168u;
label_28b168:
    // 0x28b168: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x28b168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b16c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x28b16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b170: 0xc0a2888  jal         func_28A220
    ctx->pc = 0x28B170u;
    SET_GPR_U32(ctx, 31, 0x28B178u);
    ctx->pc = 0x28B174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B170u;
    // 0x28b174: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A220u, 0x28B170u, 0x28B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B178u;
label_28b178:
    // 0x28b178: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x28B178u;
    {
        const bool branch_taken_0x28b178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B178u;
        // 0x28b17c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b178) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B180u;
label_28b180:
    // 0x28b180: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b184: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x28b184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b188: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b188u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b18c: 0xc0a2892  jal         func_28A248
    ctx->pc = 0x28B18Cu;
    SET_GPR_U32(ctx, 31, 0x28B194u);
    ctx->pc = 0x28B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B18Cu;
    // 0x28b190: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A248u, 0x28B18Cu, 0x28B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B194u;
label_28b194:
    // 0x28b194: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x28B194u;
    {
        const bool branch_taken_0x28b194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B194u;
        // 0x28b198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b194) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B19Cu;
label_28b19c:
    // 0x28b19c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b1a0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x28b1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b1a4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b1a8: 0xc0a289c  jal         func_28A270
    ctx->pc = 0x28B1A8u;
    SET_GPR_U32(ctx, 31, 0x28B1B0u);
    ctx->pc = 0x28B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B1A8u;
    // 0x28b1ac: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A270u, 0x28B1A8u, 0x28B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B1B0u;
label_28b1b0:
    // 0x28b1b0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x28B1B0u;
    {
        const bool branch_taken_0x28b1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B1B0u;
        // 0x28b1b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b1b0) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B1B8u;
label_28b1b8:
    // 0x28b1b8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x28b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x28b1bc: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x28b1bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b1c0: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28b1c0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b1c4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x28b1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b1c8: 0xc0a28a6  jal         func_28A298
    ctx->pc = 0x28B1C8u;
    SET_GPR_U32(ctx, 31, 0x28B1D0u);
    ctx->pc = 0x28B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B1C8u;
    // 0x28b1cc: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A298u, 0x28B1C8u, 0x28B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B1D0u;
label_28b1d0:
    // 0x28b1d0: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x28B1D0u;
    {
        const bool branch_taken_0x28b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B1D0u;
        // 0x28b1d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b1d0) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B1D8u;
label_28b1d8:
    // 0x28b1d8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x28b1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x28b1dc: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x28b1dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28b1e0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x28b1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28b1e4: 0xc0a296c  jal         func_28A5B0
    ctx->pc = 0x28B1E4u;
    SET_GPR_U32(ctx, 31, 0x28B1ECu);
    ctx->pc = 0x28B1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B1E4u;
    // 0x28b1e8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A5B0u, 0x28B1E4u, 0x28B1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B1ECu;
label_28b1ec:
    // 0x28b1ec: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x28B1ECu;
    {
        const bool branch_taken_0x28b1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B1ECu;
        // 0x28b1f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b1ec) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B1F4u;
label_28b1f4:
    // 0x28b1f4: 0xc0a297a  jal         func_28A5E8
    ctx->pc = 0x28B1F4u;
    SET_GPR_U32(ctx, 31, 0x28B1FCu);
    ctx->pc = 0x28B1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B1F4u;
    // 0x28b1f8: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A5E8u, 0x28B1F4u, 0x28B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B1FCu;
label_28b1fc:
    // 0x28b1fc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x28B1FCu;
    {
        const bool branch_taken_0x28b1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B1FCu;
        // 0x28b200: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b1fc) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B204u;
label_28b204:
    // 0x28b204: 0xc0a2992  jal         func_28A648
    ctx->pc = 0x28B204u;
    SET_GPR_U32(ctx, 31, 0x28B20Cu);
    ctx->pc = 0x28B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B204u;
    // 0x28b208: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A648u, 0x28B204u, 0x28B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B20Cu;
label_28b20c:
    // 0x28b20c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x28B20Cu;
    {
        const bool branch_taken_0x28b20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B20Cu;
        // 0x28b210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b20c) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B214u;
label_28b214:
    // 0x28b214: 0xc0a29a8  jal         func_28A6A0
    ctx->pc = 0x28B214u;
    SET_GPR_U32(ctx, 31, 0x28B21Cu);
    ctx->pc = 0x28A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A6A0u, 0x28B214u, 0x28B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B21Cu;
label_28b21c:
    // 0x28b21c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x28B21Cu;
    {
        const bool branch_taken_0x28b21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B21Cu;
        // 0x28b220: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b21c) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B224u;
label_28b224:
    // 0x28b224: 0xc0a29aa  jal         func_28A6A8
    ctx->pc = 0x28B224u;
    SET_GPR_U32(ctx, 31, 0x28B22Cu);
    ctx->pc = 0x28A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A6A8u, 0x28B224u, 0x28B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B22Cu;
label_28b22c:
    // 0x28b22c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x28B22Cu;
    {
        const bool branch_taken_0x28b22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B22Cu;
        // 0x28b230: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b22c) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B234u;
label_28b234:
    // 0x28b234: 0xc0a29ac  jal         func_28A6B0
    ctx->pc = 0x28B234u;
    SET_GPR_U32(ctx, 31, 0x28B23Cu);
    ctx->pc = 0x28B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B234u;
    // 0x28b238: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A6B0u, 0x28B234u, 0x28B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B23Cu;
label_28b23c:
    // 0x28b23c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x28B23Cu;
    {
        const bool branch_taken_0x28b23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B23Cu;
        // 0x28b240: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b23c) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B244u;
label_28b244:
    // 0x28b244: 0xc0a29d0  jal         func_28A740
    ctx->pc = 0x28B244u;
    SET_GPR_U32(ctx, 31, 0x28B24Cu);
    ctx->pc = 0x28B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B244u;
    // 0x28b248: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A740u, 0x28B244u, 0x28B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B24Cu;
label_28b24c:
    // 0x28b24c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x28B24Cu;
    {
        const bool branch_taken_0x28b24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B24Cu;
        // 0x28b250: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b24c) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B254u;
label_28b254:
    // 0x28b254: 0xc0a2b54  jal         func_28AD50
    ctx->pc = 0x28B254u;
    SET_GPR_U32(ctx, 31, 0x28B25Cu);
    ctx->pc = 0x28B258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B254u;
    // 0x28b258: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AD50u, 0x28B254u, 0x28B25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B25Cu;
label_28b25c:
    // 0x28b25c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x28B25Cu;
    {
        const bool branch_taken_0x28b25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B25Cu;
        // 0x28b260: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b25c) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B264u;
label_28b264:
    // 0x28b264: 0xc0a2b20  jal         func_28AC80
    ctx->pc = 0x28B264u;
    SET_GPR_U32(ctx, 31, 0x28B26Cu);
    ctx->pc = 0x28B268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B264u;
    // 0x28b268: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AC80u, 0x28B264u, 0x28B26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B26Cu;
label_28b26c:
    // 0x28b26c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x28B26Cu;
    {
        const bool branch_taken_0x28b26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B26Cu;
        // 0x28b270: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b26c) {
            ctx->pc = 0x28B298u;
            goto label_28b298;
        }
    }
    ctx->pc = 0x28B274u;
label_28b274:
    // 0x28b274: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28b274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28b278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28b278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b27c: 0x24845958  addiu       $a0, $a0, 0x5958
    ctx->pc = 0x28b27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22872));
    // 0x28b280: 0xc0988da  jal         func_262368
    ctx->pc = 0x28B280u;
    SET_GPR_U32(ctx, 31, 0x28B288u);
    ctx->pc = 0x28B284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B280u;
    // 0x28b284: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x28B280u, 0x28B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B288u;
label_28b288:
    // 0x28b288: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28B288u;
    {
        const bool branch_taken_0x28b288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B288u;
        // 0x28b28c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b288) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B290u;
label_28b290:
    // 0x28b290: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28B290u;
    {
        const bool branch_taken_0x28b290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B290u;
        // 0x28b294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b290) {
            ctx->pc = 0x28B29Cu;
            goto label_28b29c;
        }
    }
    ctx->pc = 0x28B298u;
label_28b298:
    // 0x28b298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28b298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28b29c:
    // 0x28b29c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28b29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x28B2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B2A4u;
        // 0x28b2a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B2ACu;
    // 0x28b2ac: 0x0  nop
    ctx->pc = 0x28b2acu;
    // NOP
}
