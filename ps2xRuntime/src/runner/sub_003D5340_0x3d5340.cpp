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

// Function: sub_003D5340
// Address: 0x3d5340 - 0x3d5410
void sub_003D5340_0x3d5340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5340_0x3d5340");
#endif

    switch (ctx->pc) {
        case 0x3d5378u: goto label_3d5378;
        case 0x3d538cu: goto label_3d538c;
        case 0x3d53a8u: goto label_3d53a8;
        case 0x3d53c4u: goto label_3d53c4;
        case 0x3d53d0u: goto label_3d53d0;
        case 0x3d53e4u: goto label_3d53e4;
        default: break;
    }

    ctx->pc = 0x3d5340u;

    // 0x3d5340: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d5340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d5344: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d5344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d5348: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d5348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d534c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d534cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d5350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d5354: 0x2632201c  addiu       $s2, $s1, 0x201C
    ctx->pc = 0x3d5354u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8220));
    // 0x3d5358: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d5358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d535c: 0x2622201d  addiu       $v0, $s1, 0x201D
    ctx->pc = 0x3d535cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8221));
    // 0x3d5360: 0x8230201c  lb          $s0, 0x201C($s1)
    ctx->pc = 0x3d5360u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8220)));
    // 0x3d5364: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3d5364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d5368: 0x3a10002a  xori        $s0, $s0, 0x2A
    ctx->pc = 0x3d5368u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)42);
    // 0x3d536c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x3d536cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3d5370: 0xc0f7c84  jal         func_3DF210
    ctx->pc = 0x3D5370u;
    SET_GPR_U32(ctx, 31, 0x3D5378u);
    ctx->pc = 0x3D5374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5370u;
    // 0x3d5374: 0x50900b  movn        $s2, $v0, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF210u, 0x3D5370u, 0x3D5378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5378u;
label_3d5378:
    // 0x3d5378: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D5378u;
    {
        const bool branch_taken_0x3d5378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5378u;
        // 0x3d537c: 0x3c056372  lui         $a1, 0x6372 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25458 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5378) {
            ctx->pc = 0x3D5394u;
            goto label_3d5394;
        }
    }
    ctx->pc = 0x3D5380u;
    // 0x3d5380: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3d5380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d5384: 0xc0f7cac  jal         func_3DF2B0
    ctx->pc = 0x3D5384u;
    SET_GPR_U32(ctx, 31, 0x3D538Cu);
    ctx->pc = 0x3D5388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5384u;
    // 0x3d5388: 0x34a57970  ori         $a1, $a1, 0x7970 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)31088);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3D5384u, 0x3D538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D538Cu;
label_3d538c:
    // 0x3d538c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D538Cu;
    {
        const bool branch_taken_0x3d538c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d538c) {
            ctx->pc = 0x3D5390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D538Cu;
            // 0x3d5390: 0x8e271a20  lw          $a3, 0x1A20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6688)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D53B0u;
            goto label_3d53b0;
        }
    }
    ctx->pc = 0x3D5394u;
label_3d5394:
    // 0x3d5394: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3d5394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d5398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d5398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d539c: 0x8e271a20  lw          $a3, 0x1A20($s1)
    ctx->pc = 0x3d539cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6688)));
    // 0x3d53a0: 0xc0f7c32  jal         func_3DF0C8
    ctx->pc = 0x3D53A0u;
    SET_GPR_U32(ctx, 31, 0x3D53A8u);
    ctx->pc = 0x3D53A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D53A0u;
    // 0x3d53a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF0C8u, 0x3D53A0u, 0x3D53A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D53A8u;
label_3d53a8:
    // 0x3d53a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3D53A8u;
    {
        const bool branch_taken_0x3d53a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D53ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D53A8u;
        // 0x3d53ac: 0x3c027264  lui         $v0, 0x7264 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29284 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d53a8) {
            ctx->pc = 0x3D53D4u;
            goto label_3d53d4;
        }
    }
    ctx->pc = 0x3D53B0u;
label_3d53b0:
    // 0x3d53b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d53b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d53b4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3d53b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d53b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d53b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d53bc: 0xc0f7c32  jal         func_3DF0C8
    ctx->pc = 0x3D53BCu;
    SET_GPR_U32(ctx, 31, 0x3D53C4u);
    ctx->pc = 0x3D53C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D53BCu;
    // 0x3d53c0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF0C8u, 0x3D53BCu, 0x3D53C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D53C4u;
label_3d53c4:
    // 0x3d53c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3d53c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d53c8: 0xc0f7e36  jal         func_3DF8D8
    ctx->pc = 0x3D53C8u;
    SET_GPR_U32(ctx, 31, 0x3D53D0u);
    ctx->pc = 0x3D53CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D53C8u;
    // 0x3d53cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF8D8u, 0x3D53C8u, 0x3D53D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D53D0u;
label_3d53d0:
    // 0x3d53d0: 0x3c027264  lui         $v0, 0x7264
    ctx->pc = 0x3d53d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29284 << 16));
label_3d53d4:
    // 0x3d53d4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3d53d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d53d8: 0x34426972  ori         $v0, $v0, 0x6972
    ctx->pc = 0x3d53d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26994);
    // 0x3d53dc: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x3D53DCu;
    SET_GPR_U32(ctx, 31, 0x3D53E4u);
    ctx->pc = 0x3D53E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D53DCu;
    // 0x3d53e0: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3D53DCu, 0x3D53E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D53E4u;
label_3d53e4:
    // 0x3d53e4: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x3d53e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x3d53e8: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x3d53e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x3d53ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d53ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3d53f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d53f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d53f4: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x3d53f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x3d53f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d53f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d53fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d53fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d5404: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5404u;
        // 0x3d5408: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D540Cu;
    // 0x3d540c: 0x0  nop
    ctx->pc = 0x3d540cu;
    // NOP
}
