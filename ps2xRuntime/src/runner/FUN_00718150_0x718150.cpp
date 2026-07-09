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

// Function: FUN_00718150
// Address: 0x718150 - 0x7184f4
void FUN_00718150_0x718150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00718150_0x718150");
#endif

    switch (ctx->pc) {
        case 0x718170u: goto label_718170;
        case 0x718194u: goto label_718194;
        case 0x71819cu: goto label_71819c;
        case 0x7181c8u: goto label_7181c8;
        case 0x7181e8u: goto label_7181e8;
        case 0x718214u: goto label_718214;
        case 0x718258u: goto label_718258;
        case 0x718290u: goto label_718290;
        case 0x718298u: goto label_718298;
        case 0x7182acu: goto label_7182ac;
        case 0x7182c0u: goto label_7182c0;
        case 0x7182d4u: goto label_7182d4;
        case 0x7182dcu: goto label_7182dc;
        case 0x7182ecu: goto label_7182ec;
        case 0x7182f4u: goto label_7182f4;
        case 0x7182fcu: goto label_7182fc;
        case 0x718320u: goto label_718320;
        case 0x71832cu: goto label_71832c;
        case 0x71833cu: goto label_71833c;
        case 0x71837cu: goto label_71837c;
        case 0x718388u: goto label_718388;
        case 0x7183d8u: goto label_7183d8;
        case 0x7183e8u: goto label_7183e8;
        case 0x7183f4u: goto label_7183f4;
        case 0x71844cu: goto label_71844c;
        case 0x71846cu: goto label_71846c;
        case 0x71848cu: goto label_71848c;
        case 0x71849cu: goto label_71849c;
        case 0x7184a8u: goto label_7184a8;
        case 0x7184c4u: goto label_7184c4;
        default: break;
    }

    ctx->pc = 0x718150u;

    // 0x718150: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x718150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x718154: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x718154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x718158: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x718158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x71815c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x71815cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x718160: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x718160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x718164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x718164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x718168: 0xc1c53bc  jal         func_714EF0
    ctx->pc = 0x718168u;
    SET_GPR_U32(ctx, 31, 0x718170u);
    ctx->pc = 0x71816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718168u;
    // 0x71816c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x718168u, 0x718170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718170u;
label_718170:
    // 0x718170: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x718170u;
    {
        const bool branch_taken_0x718170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718170u;
        // 0x718174: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718170) {
            ctx->pc = 0x7181F4u;
            goto label_7181f4;
        }
    }
    ctx->pc = 0x718178u;
    // 0x718178: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x718178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x71817c: 0x24518b30  addiu       $s1, $v0, -0x74D0
    ctx->pc = 0x71817cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x718180: 0x9623001c  lhu         $v1, 0x1C($s1)
    ctx->pc = 0x718180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x718184: 0x146400d4  bne         $v1, $a0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x718184u;
    {
        const bool branch_taken_0x718184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x718188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718184u;
        // 0x718188: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718184) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x71818Cu;
    // 0x71818c: 0xc1c6150  jal         func_718540
    ctx->pc = 0x71818Cu;
    SET_GPR_U32(ctx, 31, 0x718194u);
    ctx->pc = 0x718540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718540u, 0x71818Cu, 0x718194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718194u;
label_718194:
    // 0x718194: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x718194u;
    SET_GPR_U32(ctx, 31, 0x71819Cu);
    ctx->pc = 0x718198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718194u;
    // 0x718198: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x718194u, 0x71819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71819Cu;
label_71819c:
    // 0x71819c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71819cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7181a0: 0x9623001e  lhu         $v1, 0x1E($s1)
    ctx->pc = 0x7181a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x7181a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7181a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7181a8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7181A8u;
    {
        const bool branch_taken_0x7181a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7181ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181A8u;
        // 0x7181ac: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181a8) {
            ctx->pc = 0x7181D0u;
            goto label_7181d0;
        }
    }
    ctx->pc = 0x7181B0u;
    // 0x7181b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7181B0u;
    {
        const bool branch_taken_0x7181b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7181B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181B0u;
        // 0x7181b4: 0x26428b30  addiu       $v0, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181b0) {
            ctx->pc = 0x7181ECu;
            goto label_7181ec;
        }
    }
    ctx->pc = 0x7181B8u;
    // 0x7181b8: 0x546000c7  bnel        $v1, $zero, . + 4 + (0xC7 << 2)
    ctx->pc = 0x7181B8u;
    {
        const bool branch_taken_0x7181b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7181b8) {
            ctx->pc = 0x7181BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7181B8u;
            // 0x7181bc: 0xa440001c  sh          $zero, 0x1C($v0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x7181C0u;
    // 0x7181c0: 0xc1f70ac  jal         func_7DC2B0
    ctx->pc = 0x7181C0u;
    SET_GPR_U32(ctx, 31, 0x7181C8u);
    ctx->pc = 0x7181C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7181C0u;
    // 0x7181c4: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC2B0u, 0x7181C0u, 0x7181C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7181C8u;
label_7181c8:
    // 0x7181c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7181C8u;
    {
        const bool branch_taken_0x7181c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7181CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181C8u;
        // 0x7181cc: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181c8) {
            ctx->pc = 0x7181E8u;
            goto label_7181e8;
        }
    }
    ctx->pc = 0x7181D0u;
label_7181d0:
    // 0x7181d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7181d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7181d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7181d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7181d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7181D8u;
    {
        const bool branch_taken_0x7181d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7181DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181D8u;
        // 0x7181dc: 0x26428b30  addiu       $v0, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181d8) {
            ctx->pc = 0x7181ECu;
            goto label_7181ec;
        }
    }
    ctx->pc = 0x7181E0u;
    // 0x7181e0: 0xc1f7194  jal         func_7DC650
    ctx->pc = 0x7181E0u;
    SET_GPR_U32(ctx, 31, 0x7181E8u);
    ctx->pc = 0x7181E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7181E0u;
    // 0x7181e4: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC650u, 0x7181E0u, 0x7181E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7181E8u;
label_7181e8:
    // 0x7181e8: 0x26428b30  addiu       $v0, $s2, -0x74D0
    ctx->pc = 0x7181e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
label_7181ec:
    // 0x7181ec: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x7181ECu;
    {
        const bool branch_taken_0x7181ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7181F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181ECu;
        // 0x7181f0: 0xa440001c  sh          $zero, 0x1C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181ec) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x7181F4u;
label_7181f4:
    // 0x7181f4: 0x24508b30  addiu       $s0, $v0, -0x74D0
    ctx->pc = 0x7181f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x7181f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7181f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7181fc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7181fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x718200: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x718200u;
    {
        const bool branch_taken_0x718200 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x718204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718200u;
        // 0x718204: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718200) {
            ctx->pc = 0x71820Cu;
            goto label_71820c;
        }
    }
    ctx->pc = 0x718208u;
    // 0x718208: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x718208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_71820c:
    // 0x71820c: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x71820Cu;
    SET_GPR_U32(ctx, 31, 0x718214u);
    ctx->pc = 0x718210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71820Cu;
    // 0x718210: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x71820Cu, 0x718214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718214u;
label_718214:
    // 0x718214: 0x9603001c  lhu         $v1, 0x1C($s0)
    ctx->pc = 0x718214u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x718218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x718218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71821c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x71821cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x718220: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x718220u;
    {
        const bool branch_taken_0x718220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718220u;
        // 0x718224: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718220) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718228u;
    // 0x718228: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x718228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x71822c: 0x244260e0  addiu       $v0, $v0, 0x60E0
    ctx->pc = 0x71822cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24800));
    // 0x718230: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x718230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x718234: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x718234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x718238: 0x800008  jr          $a0
    ctx->pc = 0x718238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x718240u: goto label_718240;
            case 0x718304u: goto label_718304;
            case 0x718350u: goto label_718350;
            case 0x71839Cu: goto label_71839c;
            case 0x718408u: goto label_718408;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718238u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x718240u;
label_718240:
    // 0x718240: 0x26518b30  addiu       $s1, $s2, -0x74D0
    ctx->pc = 0x718240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x718244: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x718244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x718248: 0x184000a4  blez        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x718248u;
    {
        const bool branch_taken_0x718248 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x71824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718248u;
        // 0x71824c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718248) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718250u;
    // 0x718250: 0xc1c5800  jal         func_716000
    ctx->pc = 0x718250u;
    SET_GPR_U32(ctx, 31, 0x718258u);
    ctx->pc = 0x718254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718250u;
    // 0x718254: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x718250u, 0x718258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718258u;
label_718258:
    // 0x718258: 0x144000a0  bnez        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x718258u;
    {
        const bool branch_taken_0x718258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718258u;
        // 0x71825c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718258) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718260u;
    // 0x718260: 0x92230021  lbu         $v1, 0x21($s1)
    ctx->pc = 0x718260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x718264: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x718264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x718268: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x718268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x71826c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x71826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x718270: 0xa2230020  sb          $v1, 0x20($s1)
    ctx->pc = 0x718270u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x718274: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x718274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718278: 0xa625001e  sh          $a1, 0x1E($s1)
    ctx->pc = 0x718278u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 5));
    // 0x71827c: 0xae260008  sw          $a2, 0x8($s1)
    ctx->pc = 0x71827cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
    // 0x718280: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x718280u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x718284: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x718284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x718288: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x718288u;
    SET_GPR_U32(ctx, 31, 0x718290u);
    ctx->pc = 0x71828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718288u;
    // 0x71828c: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x718288u, 0x718290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718290u;
label_718290:
    // 0x718290: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x718290u;
    SET_GPR_U32(ctx, 31, 0x718298u);
    ctx->pc = 0x718294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718290u;
    // 0x718294: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x718290u, 0x718298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718298u;
label_718298:
    // 0x718298: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x718298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x71829c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x71829cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7182a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7182a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7182a4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7182A4u;
    SET_GPR_U32(ctx, 31, 0x7182ACu);
    ctx->pc = 0x7182A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182A4u;
    // 0x7182a8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7182A4u, 0x7182ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182ACu;
label_7182ac:
    // 0x7182ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7182acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7182b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7182b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182b8: 0xc1f7236  jal         func_7DC8D8
    ctx->pc = 0x7182B8u;
    SET_GPR_U32(ctx, 31, 0x7182C0u);
    ctx->pc = 0x7182BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182B8u;
    // 0x7182bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC8D8u, 0x7182B8u, 0x7182C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182C0u;
label_7182c0:
    // 0x7182c0: 0x92260020  lbu         $a2, 0x20($s1)
    ctx->pc = 0x7182c0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7182c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7182c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182c8: 0xae428b30  sw          $v0, -0x74D0($s2)
    ctx->pc = 0x7182c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294937392), GPR_U32(ctx, 2));
    // 0x7182cc: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7182CCu;
    SET_GPR_U32(ctx, 31, 0x7182D4u);
    ctx->pc = 0x7182D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182CCu;
    // 0x7182d0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7182CCu, 0x7182D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182D4u;
label_7182d4:
    // 0x7182d4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7182D4u;
    SET_GPR_U32(ctx, 31, 0x7182DCu);
    ctx->pc = 0x7182D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182D4u;
    // 0x7182d8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7182D4u, 0x7182DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182DCu;
label_7182dc:
    // 0x7182dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7182dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7182e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182e4: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x7182E4u;
    SET_GPR_U32(ctx, 31, 0x7182ECu);
    ctx->pc = 0x7182E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182E4u;
    // 0x7182e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x7182E4u, 0x7182ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182ECu;
label_7182ec:
    // 0x7182ec: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7182ECu;
    SET_GPR_U32(ctx, 31, 0x7182F4u);
    ctx->pc = 0x7182F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182ECu;
    // 0x7182f0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7182ECu, 0x7182F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182F4u;
label_7182f4:
    // 0x7182f4: 0xc1f72f6  jal         func_7DCBD8
    ctx->pc = 0x7182F4u;
    SET_GPR_U32(ctx, 31, 0x7182FCu);
    ctx->pc = 0x7182F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182F4u;
    // 0x7182f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCBD8u, 0x7182F4u, 0x7182FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182FCu;
label_7182fc:
    // 0x7182fc: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x7182FCu;
    {
        const bool branch_taken_0x7182fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7182FCu;
        // 0x718300: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7182fc) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718304u;
label_718304:
    // 0x718304: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x718304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x718308: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x718308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x71830c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x71830cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x718310: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x718310u;
    {
        const bool branch_taken_0x718310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718310u;
        // 0x718314: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718310) {
            ctx->pc = 0x718344u;
            goto label_718344;
        }
    }
    ctx->pc = 0x718318u;
    // 0x718318: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x718318u;
    SET_GPR_U32(ctx, 31, 0x718320u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x718318u, 0x718320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718320u;
label_718320:
    // 0x718320: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x718320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x718324: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x718324u;
    SET_GPR_U32(ctx, 31, 0x71832Cu);
    ctx->pc = 0x718328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718324u;
    // 0x718328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x718324u, 0x71832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71832Cu;
label_71832c:
    // 0x71832c: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x71832Cu;
    {
        const bool branch_taken_0x71832c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71832Cu;
        // 0x718330: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71832c) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718334u;
    // 0x718334: 0xc1c4670  jal         func_7119C0
    ctx->pc = 0x718334u;
    SET_GPR_U32(ctx, 31, 0x71833Cu);
    ctx->pc = 0x718338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718334u;
    // 0x718338: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7119C0u, 0x718334u, 0x71833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71833Cu;
label_71833c:
    // 0x71833c: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x71833Cu;
    {
        const bool branch_taken_0x71833c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71833Cu;
        // 0x718340: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71833c) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718344u;
label_718344:
    // 0x718344: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x718344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x718348: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x718348u;
    {
        const bool branch_taken_0x718348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718348u;
        // 0x71834c: 0xa462001c  sh          $v0, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718348) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718350u;
label_718350:
    // 0x718350: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x718350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x718354: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x718354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x718358: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x718358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x71835c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x71835Cu;
    {
        const bool branch_taken_0x71835c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71835Cu;
        // 0x718360: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71835c) {
            ctx->pc = 0x718390u;
            goto label_718390;
        }
    }
    ctx->pc = 0x718364u;
    // 0x718364: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x718364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x718368: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x718368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x71836c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x71836Cu;
    {
        const bool branch_taken_0x71836c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x718370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71836Cu;
        // 0x718370: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71836c) {
            ctx->pc = 0x718394u;
            goto label_718394;
        }
    }
    ctx->pc = 0x718374u;
    // 0x718374: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x718374u;
    SET_GPR_U32(ctx, 31, 0x71837Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x718374u, 0x71837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71837Cu;
label_71837c:
    // 0x71837c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x71837cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x718380: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x718380u;
    SET_GPR_U32(ctx, 31, 0x718388u);
    ctx->pc = 0x718384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718380u;
    // 0x718384: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x718380u, 0x718388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718388u;
label_718388:
    // 0x718388: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x718388u;
    {
        const bool branch_taken_0x718388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718388u;
        // 0x71838c: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718388) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718390u;
label_718390:
    // 0x718390: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x718390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_718394:
    // 0x718394: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x718394u;
    {
        const bool branch_taken_0x718394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718394u;
        // 0x718398: 0xa462001c  sh          $v0, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718394) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x71839Cu;
label_71839c:
    // 0x71839c: 0x26448b30  addiu       $a0, $s2, -0x74D0
    ctx->pc = 0x71839cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x7183a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7183a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7183a4: 0x9483001e  lhu         $v1, 0x1E($a0)
    ctx->pc = 0x7183a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x7183a8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7183A8u;
    {
        const bool branch_taken_0x7183a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7183ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7183A8u;
        // 0x7183ac: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7183a8) {
            ctx->pc = 0x7183E0u;
            goto label_7183e0;
        }
    }
    ctx->pc = 0x7183B0u;
    // 0x7183b0: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7183B0u;
    {
        const bool branch_taken_0x7183b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7183b0) {
            ctx->pc = 0x7183B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7183B0u;
            // 0x7183b4: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7183FCu;
            goto label_7183fc;
        }
    }
    ctx->pc = 0x7183B8u;
    // 0x7183b8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7183B8u;
    {
        const bool branch_taken_0x7183b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7183BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7183B8u;
        // 0x7183bc: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7183b8) {
            ctx->pc = 0x7183FCu;
            goto label_7183fc;
        }
    }
    ctx->pc = 0x7183C0u;
    // 0x7183c0: 0x90880020  lbu         $t0, 0x20($a0)
    ctx->pc = 0x7183c0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7183c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7183c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7183c8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x7183c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7183cc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7183ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7183d0: 0xc1c47ca  jal         func_711F28
    ctx->pc = 0x7183D0u;
    SET_GPR_U32(ctx, 31, 0x7183D8u);
    ctx->pc = 0x7183D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7183D0u;
    // 0x7183d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711F28u, 0x7183D0u, 0x7183D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7183D8u;
label_7183d8:
    // 0x7183d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7183D8u;
    {
        const bool branch_taken_0x7183d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7183DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7183D8u;
        // 0x7183dc: 0xae428b30  sw          $v0, -0x74D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294937392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7183d8) {
            ctx->pc = 0x7183F8u;
            goto label_7183f8;
        }
    }
    ctx->pc = 0x7183E0u;
label_7183e0:
    // 0x7183e0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x7183E0u;
    SET_GPR_U32(ctx, 31, 0x7183E8u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x7183E0u, 0x7183E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7183E8u;
label_7183e8:
    // 0x7183e8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7183e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7183ec: 0xc1f7160  jal         func_7DC580
    ctx->pc = 0x7183ECu;
    SET_GPR_U32(ctx, 31, 0x7183F4u);
    ctx->pc = 0x7183F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7183ECu;
    // 0x7183f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC580u, 0x7183ECu, 0x7183F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7183F4u;
label_7183f4:
    // 0x7183f4: 0xae428b30  sw          $v0, -0x74D0($s2)
    ctx->pc = 0x7183f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294937392), GPR_U32(ctx, 2));
label_7183f8:
    // 0x7183f8: 0x26438b30  addiu       $v1, $s2, -0x74D0
    ctx->pc = 0x7183f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
label_7183fc:
    // 0x7183fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7183fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x718400: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x718400u;
    {
        const bool branch_taken_0x718400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718400u;
        // 0x718404: 0xa462001c  sh          $v0, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718400) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718408u;
label_718408:
    // 0x718408: 0x26518b30  addiu       $s1, $s2, -0x74D0
    ctx->pc = 0x718408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x71840c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718410: 0x9623001e  lhu         $v1, 0x1E($s1)
    ctx->pc = 0x718410u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x718414: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x718414u;
    {
        const bool branch_taken_0x718414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718414u;
        // 0x718418: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x718414) {
            ctx->pc = 0x718474u;
            goto label_718474;
        }
    }
    ctx->pc = 0x71841Cu;
    // 0x71841c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71841Cu;
    {
        const bool branch_taken_0x71841c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71841Cu;
        // 0x718420: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71841c) {
            ctx->pc = 0x718434u;
            goto label_718434;
        }
    }
    ctx->pc = 0x718424u;
    // 0x718424: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x718424u;
    {
        const bool branch_taken_0x718424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x718428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718424u;
        // 0x718428: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718424) {
            ctx->pc = 0x718444u;
            goto label_718444;
        }
    }
    ctx->pc = 0x71842Cu;
    // 0x71842c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x71842Cu;
    {
        const bool branch_taken_0x71842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71842Cu;
        // 0x718430: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71842c) {
            ctx->pc = 0x7184D0u;
            goto label_7184d0;
        }
    }
    ctx->pc = 0x718434u;
label_718434:
    // 0x718434: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x718434u;
    {
        const bool branch_taken_0x718434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718434u;
        // 0x718438: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718434) {
            ctx->pc = 0x718494u;
            goto label_718494;
        }
    }
    ctx->pc = 0x71843Cu;
    // 0x71843c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x71843Cu;
    {
        const bool branch_taken_0x71843c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71843Cu;
        // 0x718440: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71843c) {
            ctx->pc = 0x7184D0u;
            goto label_7184d0;
        }
    }
    ctx->pc = 0x718444u;
label_718444:
    // 0x718444: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x718444u;
    SET_GPR_U32(ctx, 31, 0x71844Cu);
    ctx->pc = 0x718448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718444u;
    // 0x718448: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x718444u, 0x71844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71844Cu;
label_71844c:
    // 0x71844c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x71844Cu;
    {
        const bool branch_taken_0x71844c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71844c) {
            ctx->pc = 0x718450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71844Cu;
            // 0x718450: 0xa620001c  sh          $zero, 0x1C($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718454u;
    // 0x718454: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x718454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x718458: 0x2c4201a5  sltiu       $v0, $v0, 0x1A5
    ctx->pc = 0x718458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)421) ? 1 : 0);
    // 0x71845c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x71845Cu;
    {
        const bool branch_taken_0x71845c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x718460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71845Cu;
        // 0x718460: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71845c) {
            ctx->pc = 0x7184CCu;
            goto label_7184cc;
        }
    }
    ctx->pc = 0x718464u;
    // 0x718464: 0xc1f70ac  jal         func_7DC2B0
    ctx->pc = 0x718464u;
    SET_GPR_U32(ctx, 31, 0x71846Cu);
    ctx->pc = 0x718468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718464u;
    // 0x718468: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC2B0u, 0x718464u, 0x71846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71846Cu;
label_71846c:
    // 0x71846c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x71846Cu;
    {
        const bool branch_taken_0x71846c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71846Cu;
        // 0x718470: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71846c) {
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718474u;
label_718474:
    // 0x718474: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x718474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x718478: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x718478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x71847c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x71847Cu;
    {
        const bool branch_taken_0x71847c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71847c) {
            ctx->pc = 0x718480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71847Cu;
            // 0x718480: 0xa620001c  sh          $zero, 0x1C($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718484u;
    // 0x718484: 0xc1f7194  jal         func_7DC650
    ctx->pc = 0x718484u;
    SET_GPR_U32(ctx, 31, 0x71848Cu);
    ctx->pc = 0x718488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718484u;
    // 0x718488: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC650u, 0x718484u, 0x71848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71848Cu;
label_71848c:
    // 0x71848c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x71848Cu;
    {
        const bool branch_taken_0x71848c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71848Cu;
        // 0x718490: 0xa620001c  sh          $zero, 0x1C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71848c) {
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718494u;
label_718494:
    // 0x718494: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x718494u;
    SET_GPR_U32(ctx, 31, 0x71849Cu);
    ctx->pc = 0x718498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718494u;
    // 0x718498: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x718494u, 0x71849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71849Cu;
label_71849c:
    // 0x71849c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71849cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7184a0: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x7184A0u;
    SET_GPR_U32(ctx, 31, 0x7184A8u);
    ctx->pc = 0x7184A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7184A0u;
    // 0x7184a4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x7184A0u, 0x7184A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7184A8u;
label_7184a8:
    // 0x7184a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7184a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7184ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7184ACu;
    {
        const bool branch_taken_0x7184ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7184B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7184ACu;
        // 0x7184b0: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7184ac) {
            ctx->pc = 0x7184CCu;
            goto label_7184cc;
        }
    }
    ctx->pc = 0x7184B4u;
    // 0x7184b4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x7184b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7184b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7184b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7184bc: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7184BCu;
    SET_GPR_U32(ctx, 31, 0x7184C4u);
    ctx->pc = 0x7184C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7184BCu;
    // 0x7184c0: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7184BCu, 0x7184C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7184C4u;
label_7184c4:
    // 0x7184c4: 0xa620001c  sh          $zero, 0x1C($s1)
    ctx->pc = 0x7184c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
label_7184c8:
    // 0x7184c8: 0x26438b30  addiu       $v1, $s2, -0x74D0
    ctx->pc = 0x7184c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
label_7184cc:
    // 0x7184cc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7184ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7184d0:
    // 0x7184d0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7184d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7184d4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x7184d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_7184d8:
    // 0x7184d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7184d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7184dc:
    // 0x7184dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7184dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7184e0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7184e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7184e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7184e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7184e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7184e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7184ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7184ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7184F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7184ECu;
        // 0x7184f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7184ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7184F4u;
}
