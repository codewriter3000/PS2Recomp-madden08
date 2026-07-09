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

// Function: sub_003D4128
// Address: 0x3d4128 - 0x3d4260
void sub_003D4128_0x3d4128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D4128_0x3d4128");
#endif

    switch (ctx->pc) {
        case 0x3d4168u: goto label_3d4168;
        case 0x3d4190u: goto label_3d4190;
        case 0x3d41b0u: goto label_3d41b0;
        case 0x3d41e0u: goto label_3d41e0;
        case 0x3d4204u: goto label_3d4204;
        case 0x3d4224u: goto label_3d4224;
        default: break;
    }

    ctx->pc = 0x3d4128u;

    // 0x3d4128: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d4128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d412c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d4130: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d4130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d4134: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d4134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4138: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d4138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d413c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d413cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4140: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d4140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d4144: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3d4144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4148: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d4148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d414c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3d414cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d4154: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d4154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d4158: 0x8e30401c  lw          $s0, 0x401C($s1)
    ctx->pc = 0x3d4158u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16412)));
    // 0x3d415c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D415Cu;
    {
        const bool branch_taken_0x3d415c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D415Cu;
        // 0x3d4160: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d415c) {
            ctx->pc = 0x3D417Cu;
            goto label_3d417c;
        }
    }
    ctx->pc = 0x3D4164u;
    // 0x3d4164: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3d4164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3d4168:
    // 0x3d4168: 0x10520033  beq         $v0, $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x3D4168u;
    {
        const bool branch_taken_0x3d4168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x3D416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4168u;
        // 0x3d416c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4168) {
            ctx->pc = 0x3D4238u;
            goto label_3d4238;
        }
    }
    ctx->pc = 0x3D4170u;
    // 0x3d4170: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x3d4170u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d4174: 0x5600fffc  bnel        $s0, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3D4174u;
    {
        const bool branch_taken_0x3d4174 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d4174) {
            ctx->pc = 0x3D4178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D4174u;
            // 0x3d4178: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d4168;
        }
    }
    ctx->pc = 0x3D417Cu;
label_3d417c:
    // 0x3d417c: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d417cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d4180: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d4180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d4184: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x3d4184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x3d4188: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D4188u;
    SET_GPR_U32(ctx, 31, 0x3D4190u);
    ctx->pc = 0x3D418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4188u;
    // 0x3d418c: 0x34a56474  ori         $a1, $a1, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D4188u, 0x3D4190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4190u;
label_3d4190:
    // 0x3d4190: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d4190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4194: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D4194u;
    {
        const bool branch_taken_0x3d4194 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4194u;
        // 0x3d4198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4194) {
            ctx->pc = 0x3D41A4u;
            goto label_3d41a4;
        }
    }
    ctx->pc = 0x3D419Cu;
    // 0x3d419c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x3D419Cu;
    {
        const bool branch_taken_0x3d419c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D41A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D419Cu;
        // 0x3d41a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d419c) {
            ctx->pc = 0x3D4238u;
            goto label_3d4238;
        }
    }
    ctx->pc = 0x3D41A4u;
label_3d41a4:
    // 0x3d41a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d41a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d41a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D41A8u;
    SET_GPR_U32(ctx, 31, 0x3D41B0u);
    ctx->pc = 0x3D41ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D41A8u;
    // 0x3d41ac: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D41A8u, 0x3D41B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D41B0u;
label_3d41b0:
    // 0x3d41b0: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x3d41b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x3d41b4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3d41b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x3d41b8: 0x24633dc0  addiu       $v1, $v1, 0x3DC0
    ctx->pc = 0x3d41b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15808));
    // 0x3d41bc: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x3d41bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x3d41c0: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x3d41c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x3d41c4: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d41c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d41c8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3d41c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x3d41cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d41ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d41d0: 0xae140028  sw          $s4, 0x28($s0)
    ctx->pc = 0x3d41d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 20));
    // 0x3d41d4: 0x34a56474  ori         $a1, $a1, 0x6474
    ctx->pc = 0x3d41d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    // 0x3d41d8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D41D8u;
    SET_GPR_U32(ctx, 31, 0x3D41E0u);
    ctx->pc = 0x3D41DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D41D8u;
    // 0x3d41dc: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D41D8u, 0x3D41E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D41E0u;
label_3d41e0:
    // 0x3d41e0: 0x274182a  slt         $v1, $s3, $s4
    ctx->pc = 0x3d41e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3d41e4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x3d41e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x3d41e8: 0x283980b  movn        $s3, $s4, $v1
    ctx->pc = 0x3d41e8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 20));
    // 0x3d41ec: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d41ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d41f0: 0xae13003c  sw          $s3, 0x3C($s0)
    ctx->pc = 0x3d41f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 19));
    // 0x3d41f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d41f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d41f8: 0x34a56474  ori         $a1, $a1, 0x6474
    ctx->pc = 0x3d41f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    // 0x3d41fc: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D41FCu;
    SET_GPR_U32(ctx, 31, 0x3D4204u);
    ctx->pc = 0x3D4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D41FCu;
    // 0x3d4200: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D41FCu, 0x3D4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4204u;
label_3d4204:
    // 0x3d4204: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x3d4204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x3d4208: 0x1aa00007  blez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D4208u;
    {
        const bool branch_taken_0x3d4208 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x3D420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4208u;
        // 0x3d420c: 0xae15004c  sw          $s5, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4208) {
            ctx->pc = 0x3D4228u;
            goto label_3d4228;
        }
    }
    ctx->pc = 0x3D4210u;
    // 0x3d4210: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d4210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d4214: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3d4214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3d4218: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d4218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d421c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D421Cu;
    SET_GPR_U32(ctx, 31, 0x3D4224u);
    ctx->pc = 0x3D4220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D421Cu;
    // 0x3d4220: 0x34a56474  ori         $a1, $a1, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D421Cu, 0x3D4224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4224u;
label_3d4224:
    // 0x3d4224: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x3d4224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_3d4228:
    // 0x3d4228: 0x8e23401c  lw          $v1, 0x401C($s1)
    ctx->pc = 0x3d4228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16412)));
    // 0x3d422c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3d422cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4230: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3d4230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x3d4234: 0xae30401c  sw          $s0, 0x401C($s1)
    ctx->pc = 0x3d4234u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16412), GPR_U32(ctx, 16));
label_3d4238:
    // 0x3d4238: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d4238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d423c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d423cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d4240: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d4240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4244: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d4244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4248: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d4248u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d424c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d424cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d4250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d4250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d4254: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4254u;
        // 0x3d4258: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D425Cu;
    // 0x3d425c: 0x0  nop
    ctx->pc = 0x3d425cu;
    // NOP
}
