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

// Function: sub_003DC7E0
// Address: 0x3dc7e0 - 0x3dca10
void sub_003DC7E0_0x3dc7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DC7E0_0x3dc7e0");
#endif

    switch (ctx->pc) {
        case 0x3dc850u: goto label_3dc850;
        case 0x3dc85cu: goto label_3dc85c;
        case 0x3dc898u: goto label_3dc898;
        case 0x3dc8c0u: goto label_3dc8c0;
        case 0x3dc8dcu: goto label_3dc8dc;
        case 0x3dc8e0u: goto label_3dc8e0;
        case 0x3dc930u: goto label_3dc930;
        case 0x3dc97cu: goto label_3dc97c;
        case 0x3dc9a0u: goto label_3dc9a0;
        case 0x3dc9dcu: goto label_3dc9dc;
        default: break;
    }

    ctx->pc = 0x3dc7e0u;

    // 0x3dc7e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3dc7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3dc7e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3dc7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3dc7e8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3dc7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x3dc7ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3dc7ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc7f0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3dc7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3dc7f4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3dc7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3dc7f8: 0x2a51821  addu        $v1, $s5, $a1
    ctx->pc = 0x3dc7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x3dc7fc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3dc7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3dc800: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3dc800u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc804: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3dc804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3dc808: 0x2477ffff  addiu       $s7, $v1, -0x1
    ctx->pc = 0x3dc808u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3dc80c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3dc80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3dc810: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x3dc810u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc814: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3dc814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3dc818: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3dc818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3dc81c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3dc81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x3dc820: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC820u;
    {
        const bool branch_taken_0x3dc820 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC820u;
        // 0x3dc824: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc820) {
            ctx->pc = 0x3DC834u;
            goto label_3dc834;
        }
    }
    ctx->pc = 0x3DC828u;
    // 0x3dc828: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x3dc828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3dc82c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC82Cu;
    {
        const bool branch_taken_0x3dc82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC82Cu;
        // 0x3dc830: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc82c) {
            ctx->pc = 0x3DC83Cu;
            goto label_3dc83c;
        }
    }
    ctx->pc = 0x3DC834u;
label_3dc834:
    // 0x3dc834: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x3DC834u;
    {
        const bool branch_taken_0x3dc834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC834u;
        // 0x3dc838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc834) {
            ctx->pc = 0x3DC9DCu;
            goto label_3dc9dc;
        }
    }
    ctx->pc = 0x3DC83Cu;
label_3dc83c:
    // 0x3dc83c: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x3dc83cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc840: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3dc840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc844: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x3DC844u;
    {
        const bool branch_taken_0x3dc844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC844u;
        // 0x3dc848: 0x247efffe  addiu       $fp, $v1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc844) {
            ctx->pc = 0x3DC8E0u;
            goto label_3dc8e0;
        }
    }
    ctx->pc = 0x3DC84Cu;
    // 0x3dc84c: 0x0  nop
    ctx->pc = 0x3dc84cu;
    // NOP
label_3dc850:
    // 0x3dc850: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3dc850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc854: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DC854u;
    SET_GPR_U32(ctx, 31, 0x3DC85Cu);
    ctx->pc = 0x3DC858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC854u;
    // 0x3dc858: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DC854u, 0x3DC85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC85Cu;
label_3dc85c:
    // 0x3dc85c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC85Cu;
    {
        const bool branch_taken_0x3dc85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC85Cu;
        // 0x3dc860: 0x2131023  subu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc85c) {
            ctx->pc = 0x3DC870u;
            goto label_3dc870;
        }
    }
    ctx->pc = 0x3DC864u;
    // 0x3dc864: 0xa2120000  sb          $s2, 0x0($s0)
    ctx->pc = 0x3dc864u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x3dc868: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3DC868u;
    {
        const bool branch_taken_0x3dc868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC868u;
        // 0x3dc86c: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc868) {
            ctx->pc = 0x3DC914u;
            goto label_3dc914;
        }
    }
    ctx->pc = 0x3DC870u;
label_3dc870:
    // 0x3dc870: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dc870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dc874: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x3dc874u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3dc878: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dc878u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dc87c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3DC87Cu;
    {
        const bool branch_taken_0x3dc87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc87c) {
            ctx->pc = 0x3DC880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC87Cu;
            // 0x3dc880: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC8E0u;
            goto label_3dc8e0;
        }
    }
    ctx->pc = 0x3DC884u;
    // 0x3dc884: 0x1052000a  beq         $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x3DC884u;
    {
        const bool branch_taken_0x3dc884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x3dc884) {
            ctx->pc = 0x3DC8B0u;
            goto label_3dc8b0;
        }
    }
    ctx->pc = 0x3DC88Cu;
    // 0x3dc88c: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x3dc88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dc890: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dc890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dc894: 0x0  nop
    ctx->pc = 0x3dc894u;
    // NOP
label_3dc898:
    // 0x3dc898: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dc898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dc89c: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3DC89Cu;
    {
        const bool branch_taken_0x3dc89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc89c) {
            ctx->pc = 0x3DC8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC89Cu;
            // 0x3dc8a0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC8E0u;
            goto label_3dc8e0;
        }
    }
    ctx->pc = 0x3DC8A4u;
    // 0x3dc8a4: 0x5443fffc  bnel        $v0, $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3DC8A4u;
    {
        const bool branch_taken_0x3dc8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3dc8a4) {
            ctx->pc = 0x3DC8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC8A4u;
            // 0x3dc8a8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc898;
        }
    }
    ctx->pc = 0x3DC8ACu;
    // 0x3dc8ac: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3dc8acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3dc8b0:
    // 0x3dc8b0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DC8B0u;
    {
        const bool branch_taken_0x3dc8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC8B0u;
        // 0x3dc8b4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc8b0) {
            ctx->pc = 0x3DC8E0u;
            goto label_3dc8e0;
        }
    }
    ctx->pc = 0x3DC8B8u;
    // 0x3dc8b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DC8B8u;
    {
        const bool branch_taken_0x3dc8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC8B8u;
        // 0x3dc8bc: 0x9202ffff  lbu         $v0, -0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc8b8) {
            ctx->pc = 0x3DC8C4u;
            goto label_3dc8c4;
        }
    }
    ctx->pc = 0x3DC8C0u;
label_3dc8c0:
    // 0x3dc8c0: 0x9202ffff  lbu         $v0, -0x1($s0)
    ctx->pc = 0x3dc8c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967295)));
label_3dc8c4:
    // 0x3dc8c4: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dc8c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dc8c8: 0x0  nop
    ctx->pc = 0x3dc8c8u;
    // NOP
    // 0x3dc8cc: 0x0  nop
    ctx->pc = 0x3dc8ccu;
    // NOP
    // 0x3dc8d0: 0x0  nop
    ctx->pc = 0x3dc8d0u;
    // NOP
    // 0x3dc8d4: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC8D4u;
    {
        const bool branch_taken_0x3dc8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc8d4) {
            ctx->pc = 0x3DC8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC8D4u;
            // 0x3dc8d8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC8C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc8c0;
        }
    }
    ctx->pc = 0x3DC8DCu;
label_3dc8dc:
    // 0x3dc8dc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x3dc8dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3dc8e0:
    // 0x3dc8e0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3dc8e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3dc8e4: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x3dc8e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x3dc8e8: 0x12400011  beqz        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x3DC8E8u;
    {
        const bool branch_taken_0x3dc8e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC8E8u;
        // 0x3dc8ec: 0x2e420021  sltiu       $v0, $s2, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc8e8) {
            ctx->pc = 0x3DC930u;
            goto label_3dc930;
        }
    }
    ctx->pc = 0x3DC8F0u;
    // 0x3dc8f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DC8F0u;
    {
        const bool branch_taken_0x3dc8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC8F0u;
        // 0x3dc8f4: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc8f0) {
            ctx->pc = 0x3DC908u;
            goto label_3dc908;
        }
    }
    ctx->pc = 0x3DC8F8u;
    // 0x3dc8f8: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x3dc8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc8fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dc8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dc900: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x3DC900u;
    {
        const bool branch_taken_0x3dc900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC900u;
        // 0x3dc904: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc900) {
            ctx->pc = 0x3DC8DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc8dc;
        }
    }
    ctx->pc = 0x3DC908u;
label_3dc908:
    // 0x3dc908: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DC908u;
    {
        const bool branch_taken_0x3dc908 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x3dc908) {
            ctx->pc = 0x3DC920u;
            goto label_3dc920;
        }
    }
    ctx->pc = 0x3DC910u;
    // 0x3dc910: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x3dc910u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
label_3dc914:
    // 0x3dc914: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3dc914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3dc918: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x3DC918u;
    {
        const bool branch_taken_0x3dc918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC918u;
        // 0x3dc91c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc918) {
            ctx->pc = 0x3DC8E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc8e0;
        }
    }
    ctx->pc = 0x3DC920u;
label_3dc920:
    // 0x3dc920: 0x5613ffcb  bnel        $s0, $s3, . + 4 + (-0x35 << 2)
    ctx->pc = 0x3DC920u;
    {
        const bool branch_taken_0x3dc920 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x3dc920) {
            ctx->pc = 0x3DC924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC920u;
            // 0x3dc924: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc850;
        }
    }
    ctx->pc = 0x3DC928u;
    // 0x3dc928: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x3dc928u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dc92c: 0x0  nop
    ctx->pc = 0x3dc92cu;
    // NOP
label_3dc930:
    // 0x3dc930: 0x12350006  beq         $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DC930u;
    {
        const bool branch_taken_0x3dc930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x3DC934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC930u;
        // 0x3dc934: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc930) {
            ctx->pc = 0x3DC94Cu;
            goto label_3dc94c;
        }
    }
    ctx->pc = 0x3DC938u;
    // 0x3dc938: 0x9222ffff  lbu         $v0, -0x1($s1)
    ctx->pc = 0x3dc938u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    // 0x3dc93c: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dc93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dc940: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3DC940u;
    {
        const bool branch_taken_0x3dc940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc940) {
            ctx->pc = 0x3DC944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC940u;
            // 0x3dc944: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc930;
        }
    }
    ctx->pc = 0x3DC948u;
    // 0x3dc948: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x3dc948u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_3dc94c:
    // 0x3dc94c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3DC94Cu;
    {
        const bool branch_taken_0x3dc94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC94Cu;
        // 0x3dc950: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc94c) {
            ctx->pc = 0x3DC984u;
            goto label_3dc984;
        }
    }
    ctx->pc = 0x3DC954u;
    // 0x3dc954: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x3dc954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x3dc958: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x3dc958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3dc95c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3dc95cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3dc960: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DC960u;
    {
        const bool branch_taken_0x3dc960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC960u;
        // 0x3dc964: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc960) {
            ctx->pc = 0x3DC97Cu;
            goto label_3dc97c;
        }
    }
    ctx->pc = 0x3DC968u;
    // 0x3dc968: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3dc968u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3dc96c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3dc96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3dc970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc974: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DC974u;
    SET_GPR_U32(ctx, 31, 0x3DC97Cu);
    ctx->pc = 0x3DC978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC974u;
    // 0x3dc978: 0x24c60ab8  addiu       $a2, $a2, 0xAB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DC974u, 0x3DC97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC97Cu;
label_3dc97c:
    // 0x3dc97c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3DC97Cu;
    {
        const bool branch_taken_0x3dc97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC97Cu;
        // 0x3dc980: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc97c) {
            ctx->pc = 0x3DC9DCu;
            goto label_3dc9dc;
        }
    }
    ctx->pc = 0x3DC984u;
label_3dc984:
    // 0x3dc984: 0x12350004  beq         $s1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC984u;
    {
        const bool branch_taken_0x3dc984 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x3DC988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC984u;
        // 0x3dc988: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc984) {
            ctx->pc = 0x3DC998u;
            goto label_3dc998;
        }
    }
    ctx->pc = 0x3DC98Cu;
    // 0x3dc98c: 0x9043df80  lbu         $v1, -0x2080($v0)
    ctx->pc = 0x3dc98cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294958976)));
    // 0x3dc990: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x3dc990u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc994: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dc994u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3dc998:
    // 0x3dc998: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC998u;
    {
        const bool branch_taken_0x3dc998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC998u;
        // 0x3dc99c: 0x92c40000  lbu         $a0, 0x0($s6) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc998) {
            ctx->pc = 0x3DC9ACu;
            goto label_3dc9ac;
        }
    }
    ctx->pc = 0x3DC9A0u;
label_3dc9a0:
    // 0x3dc9a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3dc9a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x3dc9a4: 0x92840000  lbu         $a0, 0x0($s4)
    ctx->pc = 0x3dc9a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3dc9a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dc9a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3dc9ac:
    // 0x3dc9ac: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DC9ACu;
    {
        const bool branch_taken_0x3dc9ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC9ACu;
        // 0x3dc9b0: 0x237102b  sltu        $v0, $s1, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc9ac) {
            ctx->pc = 0x3DC9C8u;
            goto label_3dc9c8;
        }
    }
    ctx->pc = 0x3DC9B4u;
    // 0x3dc9b4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC9B4u;
    {
        const bool branch_taken_0x3dc9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc9b4) {
            ctx->pc = 0x3DC9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC9B4u;
            // 0x3dc9b8: 0xa2240000  sb          $a0, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc9a0;
        }
    }
    ctx->pc = 0x3DC9BCu;
    // 0x3dc9bc: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x3dc9bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3dc9c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC9C0u;
    {
        const bool branch_taken_0x3dc9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC9C0u;
        // 0x3dc9c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc9c0) {
            ctx->pc = 0x3DC9D4u;
            goto label_3dc9d4;
        }
    }
    ctx->pc = 0x3DC9C8u;
label_3dc9c8:
    // 0x3dc9c8: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x3dc9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dc9cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC9CCu;
    {
        const bool branch_taken_0x3dc9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC9CCu;
        // 0x3dc9d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc9cc) {
            ctx->pc = 0x3DC9DCu;
            goto label_3dc9dc;
        }
    }
    ctx->pc = 0x3DC9D4u;
label_3dc9d4:
    // 0x3dc9d4: 0xc0f7124  jal         func_3DC490
    ctx->pc = 0x3DC9D4u;
    SET_GPR_U32(ctx, 31, 0x3DC9DCu);
    ctx->pc = 0x3DC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC9D4u;
    // 0x3dc9d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC490u, 0x3DC9D4u, 0x3DC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC9DCu;
label_3dc9dc:
    // 0x3dc9dc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3dc9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3dc9e0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3dc9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3dc9e4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3dc9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3dc9e8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3dc9e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3dc9ec: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3dc9ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3dc9f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3dc9f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dc9f4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3dc9f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dc9f8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3dc9f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dc9fc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3dc9fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dca00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3dca00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dca04: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA04u;
        // 0x3dca08: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCA0Cu;
    // 0x3dca0c: 0x0  nop
    ctx->pc = 0x3dca0cu;
    // NOP
}
