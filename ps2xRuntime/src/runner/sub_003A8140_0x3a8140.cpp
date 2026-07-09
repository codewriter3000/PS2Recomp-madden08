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

// Function: sub_003A8140
// Address: 0x3a8140 - 0x3a8208
void sub_003A8140_0x3a8140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8140_0x3a8140");
#endif

    switch (ctx->pc) {
        case 0x3a8140u: goto label_3a8140;
        case 0x3a8144u: goto label_3a8144;
        case 0x3a8148u: goto label_3a8148;
        case 0x3a814cu: goto label_3a814c;
        case 0x3a8150u: goto label_3a8150;
        case 0x3a8154u: goto label_3a8154;
        case 0x3a8158u: goto label_3a8158;
        case 0x3a815cu: goto label_3a815c;
        case 0x3a8160u: goto label_3a8160;
        case 0x3a8164u: goto label_3a8164;
        case 0x3a8168u: goto label_3a8168;
        case 0x3a816cu: goto label_3a816c;
        case 0x3a8170u: goto label_3a8170;
        case 0x3a8174u: goto label_3a8174;
        case 0x3a8178u: goto label_3a8178;
        case 0x3a817cu: goto label_3a817c;
        case 0x3a8180u: goto label_3a8180;
        case 0x3a8184u: goto label_3a8184;
        case 0x3a8188u: goto label_3a8188;
        case 0x3a818cu: goto label_3a818c;
        case 0x3a8190u: goto label_3a8190;
        case 0x3a8194u: goto label_3a8194;
        case 0x3a8198u: goto label_3a8198;
        case 0x3a819cu: goto label_3a819c;
        case 0x3a81a0u: goto label_3a81a0;
        case 0x3a81a4u: goto label_3a81a4;
        case 0x3a81a8u: goto label_3a81a8;
        case 0x3a81acu: goto label_3a81ac;
        case 0x3a81b0u: goto label_3a81b0;
        case 0x3a81b4u: goto label_3a81b4;
        case 0x3a81b8u: goto label_3a81b8;
        case 0x3a81bcu: goto label_3a81bc;
        case 0x3a81c0u: goto label_3a81c0;
        case 0x3a81c4u: goto label_3a81c4;
        case 0x3a81c8u: goto label_3a81c8;
        case 0x3a81ccu: goto label_3a81cc;
        case 0x3a81d0u: goto label_3a81d0;
        case 0x3a81d4u: goto label_3a81d4;
        case 0x3a81d8u: goto label_3a81d8;
        case 0x3a81dcu: goto label_3a81dc;
        case 0x3a81e0u: goto label_3a81e0;
        case 0x3a81e4u: goto label_3a81e4;
        case 0x3a81e8u: goto label_3a81e8;
        case 0x3a81ecu: goto label_3a81ec;
        case 0x3a81f0u: goto label_3a81f0;
        case 0x3a81f4u: goto label_3a81f4;
        case 0x3a81f8u: goto label_3a81f8;
        case 0x3a81fcu: goto label_3a81fc;
        case 0x3a8200u: goto label_3a8200;
        case 0x3a8204u: goto label_3a8204;
        default: break;
    }

    ctx->pc = 0x3a8140u;

label_3a8140:
    // 0x3a8140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3a8140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3a8144:
    // 0x3a8144: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3a8144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3a8148:
    // 0x3a8148: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3a8148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3a814c:
    // 0x3a814c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a814cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a8150:
    // 0x3a8150: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3a8150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3a8154:
    // 0x3a8154: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3a8154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3a8158:
    // 0x3a8158: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3a8158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3a815c:
    // 0x3a815c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3a815cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a8160:
    // 0x3a8160: 0xc0e25bc  jal         func_3896F0
label_3a8164:
    if (ctx->pc == 0x3A8164u) {
        ctx->pc = 0x3A8164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8160u;
        // 0x3a8164: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8168u;
        goto label_3a8168;
    }
    ctx->pc = 0x3A8160u;
    SET_GPR_U32(ctx, 31, 0x3A8168u);
    ctx->pc = 0x3A8164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8160u;
    // 0x3a8164: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x3A8160u, 0x3A8168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8168u;
label_3a8168:
    // 0x3a8168: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a8168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a816c:
    // 0x3a816c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a816cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a8170:
    // 0x3a8170: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x3a8170u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3a8174:
    // 0x3a8174: 0xc0eafda  jal         func_3ABF68
label_3a8178:
    if (ctx->pc == 0x3A8178u) {
        ctx->pc = 0x3A8178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8174u;
        // 0x3a8178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A817Cu;
        goto label_3a817c;
    }
    ctx->pc = 0x3A8174u;
    SET_GPR_U32(ctx, 31, 0x3A817Cu);
    ctx->pc = 0x3A8178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8174u;
    // 0x3a8178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A8174u, 0x3A817Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A817Cu;
label_3a817c:
    // 0x3a817c: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_3a8180:
    if (ctx->pc == 0x3A8180u) {
        ctx->pc = 0x3A8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A817Cu;
        // 0x3a8180: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8184u;
        goto label_3a8184;
    }
    ctx->pc = 0x3A817Cu;
    {
        const bool branch_taken_0x3a817c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A817Cu;
        // 0x3a8180: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a817c) {
            ctx->pc = 0x3A81E0u;
            goto label_3a81e0;
        }
    }
    ctx->pc = 0x3A8184u;
label_3a8184:
    // 0x3a8184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a8184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a8188:
    // 0x3a8188: 0xc116efa  jal         func_45BBE8
label_3a818c:
    if (ctx->pc == 0x3A818Cu) {
        ctx->pc = 0x3A818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8188u;
        // 0x3a818c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8190u;
        goto label_3a8190;
    }
    ctx->pc = 0x3A8188u;
    SET_GPR_U32(ctx, 31, 0x3A8190u);
    ctx->pc = 0x3A818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8188u;
    // 0x3a818c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A8188u, 0x3A8190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8190u;
label_3a8190:
    // 0x3a8190: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a8190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8194:
    // 0x3a8194: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a8194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a8198:
    // 0x3a8198: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a8198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a819c:
    // 0x3a819c: 0xa0f809  jalr        $a1
label_3a81a0:
    if (ctx->pc == 0x3A81A0u) {
        ctx->pc = 0x3A81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A819Cu;
        // 0x3a81a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A81A4u;
        goto label_3a81a4;
    }
    ctx->pc = 0x3A819Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A81A4u);
        ctx->pc = 0x3A81A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A819Cu;
        // 0x3a81a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A819Cu, 0x3A81A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A81A4u;
label_3a81a4:
    // 0x3a81a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a81a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a81a8:
    // 0x3a81a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a81a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a81ac:
    // 0x3a81ac: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3a81acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a81b0:
    // 0x3a81b0: 0xa0f809  jalr        $a1
label_3a81b4:
    if (ctx->pc == 0x3A81B4u) {
        ctx->pc = 0x3A81B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A81B0u;
        // 0x3a81b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A81B8u;
        goto label_3a81b8;
    }
    ctx->pc = 0x3A81B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A81B8u);
        ctx->pc = 0x3A81B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A81B0u;
        // 0x3a81b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A81B0u, 0x3A81B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A81B8u;
label_3a81b8:
    // 0x3a81b8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3a81b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3a81bc:
    // 0x3a81bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a81bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a81c0:
    // 0x3a81c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a81c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a81c4:
    // 0x3a81c4: 0xc0eafe8  jal         func_3ABFA0
label_3a81c8:
    if (ctx->pc == 0x3A81C8u) {
        ctx->pc = 0x3A81C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A81C4u;
        // 0x3a81c8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A81CCu;
        goto label_3a81cc;
    }
    ctx->pc = 0x3A81C4u;
    SET_GPR_U32(ctx, 31, 0x3A81CCu);
    ctx->pc = 0x3A81C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A81C4u;
    // 0x3a81c8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A81C4u, 0x3A81CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A81CCu;
label_3a81cc:
    // 0x3a81cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a81ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3a81d0:
    // 0x3a81d0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3a81d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3a81d4:
    // 0x3a81d4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_3a81d8:
    if (ctx->pc == 0x3A81D8u) {
        ctx->pc = 0x3A81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A81D4u;
        // 0x3a81d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A81DCu;
        goto label_3a81dc;
    }
    ctx->pc = 0x3A81D4u;
    {
        const bool branch_taken_0x3a81d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A81D4u;
        // 0x3a81d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a81d4) {
            ctx->pc = 0x3A8188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a8188;
        }
    }
    ctx->pc = 0x3A81DCu;
label_3a81dc:
    // 0x3a81dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3a81dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a81e0:
    // 0x3a81e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3a81e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3a81e4:
    // 0x3a81e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3a81e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3a81e8:
    // 0x3a81e8: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x3a81e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_3a81ec:
    // 0x3a81ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3a81ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a81f0:
    // 0x3a81f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3a81f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a81f4:
    // 0x3a81f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3a81f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a81f8:
    // 0x3a81f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a81f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a81fc:
    // 0x3a81fc: 0x3e00008  jr          $ra
label_3a8200:
    if (ctx->pc == 0x3A8200u) {
        ctx->pc = 0x3A8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A81FCu;
        // 0x3a8200: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8204u;
        goto label_3a8204;
    }
    ctx->pc = 0x3A81FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A81FCu;
        // 0x3a8200: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A81FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8204u;
label_3a8204:
    // 0x3a8204: 0x0  nop
    ctx->pc = 0x3a8204u;
    // NOP
}
