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

// Function: FUN_00654110
// Address: 0x654110 - 0x654298
void FUN_00654110_0x654110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00654110_0x654110");
#endif

    switch (ctx->pc) {
        case 0x6541a0u: goto label_6541a0;
        case 0x6541b8u: goto label_6541b8;
        case 0x6541c4u: goto label_6541c4;
        case 0x6541f4u: goto label_6541f4;
        case 0x65424cu: goto label_65424c;
        case 0x654274u: goto label_654274;
        default: break;
    }

    ctx->pc = 0x654110u;

    // 0x654110: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x654110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x654114: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x654114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x654118: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x654118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x65411c: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x65411cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x654120: 0x27a90094  addiu       $t1, $sp, 0x94
    ctx->pc = 0x654120u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x654124: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x654124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x654128: 0x27a30088  addiu       $v1, $sp, 0x88
    ctx->pc = 0x654128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x65412c: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x65412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x654130: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x654130u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654134: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x654134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x654138: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x654138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65413c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x65413cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x654140: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x654140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x654144: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x654144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654148: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x654148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x65414c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x65414cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654150: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x654150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x654154: 0x24a598d0  addiu       $a1, $a1, -0x6730
    ctx->pc = 0x654154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940880));
    // 0x654158: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x654158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x65415c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x65415cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x654160: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x654160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x654164: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x654164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x654168: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x654168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x65416c: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x65416cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x654170: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x654170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x654174: 0x27a900a4  addiu       $t1, $sp, 0xA4
    ctx->pc = 0x654174u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x654178: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x654178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x65417c: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x65417cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x654180: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x654180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x654184: 0x27ab0084  addiu       $t3, $sp, 0x84
    ctx->pc = 0x654184u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x654188: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x654188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x65418c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x65418cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654190: 0xa7a00054  sh          $zero, 0x54($sp)
    ctx->pc = 0x654190u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x654194: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x654194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x654198: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654198u;
    SET_GPR_U32(ctx, 31, 0x6541A0u);
    ctx->pc = 0x65419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654198u;
    // 0x65419c: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654198u, 0x6541A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6541A0u;
label_6541a0:
    // 0x6541a0: 0x97a30040  lhu         $v1, 0x40($sp)
    ctx->pc = 0x6541a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6541a4: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x6541A4u;
    {
        const bool branch_taken_0x6541a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6541A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6541A4u;
        // 0x6541a8: 0x3c15008c  lui         $s5, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6541a4) {
            ctx->pc = 0x654260u;
            goto label_654260;
        }
    }
    ctx->pc = 0x6541ACu;
    // 0x6541ac: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x6541acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x6541b0: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x6541b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6541b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6541b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6541b8:
    // 0x6541b8: 0x26a54d78  addiu       $a1, $s5, 0x4D78
    ctx->pc = 0x6541b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 19832));
    // 0x6541bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6541BCu;
    SET_GPR_U32(ctx, 31, 0x6541C4u);
    ctx->pc = 0x6541C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6541BCu;
    // 0x6541c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6541BCu, 0x6541C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6541C4u;
label_6541c4:
    // 0x6541c4: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x6541c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6541c8: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x6541c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x6541cc: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x6541ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6541d0: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x6541d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x6541d4: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x6541d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x6541d8: 0xafa50074  sw          $a1, 0x74($sp)
    ctx->pc = 0x6541d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 5));
    // 0x6541dc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6541DCu;
    {
        const bool branch_taken_0x6541dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6541E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6541DCu;
        // 0x6541e0: 0xafb10060  sw          $s1, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6541dc) {
            ctx->pc = 0x65424Cu;
            goto label_65424c;
        }
    }
    ctx->pc = 0x6541E4u;
    // 0x6541e4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6541E4u;
    {
        const bool branch_taken_0x6541e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6541E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6541E4u;
        // 0x6541e8: 0x8faf00a4  lw          $t7, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6541e4) {
            ctx->pc = 0x6541F8u;
            goto label_6541f8;
        }
    }
    ctx->pc = 0x6541ECu;
    // 0x6541ec: 0xc19502a  jal         func_6540A8
    ctx->pc = 0x6541ECu;
    SET_GPR_U32(ctx, 31, 0x6541F4u);
    ctx->pc = 0x6541F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6541ECu;
    // 0x6541f0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6540A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6540A8u, 0x6541ECu, 0x6541F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6541F4u;
label_6541f4:
    // 0x6541f4: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x6541f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_6541f8:
    // 0x6541f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6541f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6541fc: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x6541fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x654200: 0x268599c8  addiu       $a1, $s4, -0x6638
    ctx->pc = 0x654200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941128));
    // 0x654204: 0x8fad0084  lw          $t5, 0x84($sp)
    ctx->pc = 0x654204u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x654208: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x654208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65420c: 0x8fac0088  lw          $t4, 0x88($sp)
    ctx->pc = 0x65420cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x654210: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x654210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654214: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x654214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x654218: 0x340affff  ori         $t2, $zero, 0xFFFF
    ctx->pc = 0x654218u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x65421c: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x65421cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x654220: 0x340bffff  ori         $t3, $zero, 0xFFFF
    ctx->pc = 0x654220u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x654224: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x654224u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x654228: 0x8fa90068  lw          $t1, 0x68($sp)
    ctx->pc = 0x654228u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65422c: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x65422cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x654230: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x654230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x654234: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x654234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x654238: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x654238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x65423c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65423cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x654240: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x654240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x654244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654244u;
    SET_GPR_U32(ctx, 31, 0x65424Cu);
    ctx->pc = 0x654248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654244u;
    // 0x654248: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654244u, 0x65424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65424Cu;
label_65424c:
    // 0x65424c: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x65424cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x654250: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x654250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x654254: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x654254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x654258: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x654258u;
    {
        const bool branch_taken_0x654258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654258u;
        // 0x65425c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654258) {
            ctx->pc = 0x6541B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6541b8;
        }
    }
    ctx->pc = 0x654260u;
label_654260:
    // 0x654260: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x654260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654264: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x654264u;
    {
        const bool branch_taken_0x654264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654264u;
        // 0x654268: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654264) {
            ctx->pc = 0x654278u;
            goto label_654278;
        }
    }
    ctx->pc = 0x65426Cu;
    // 0x65426c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65426Cu;
    SET_GPR_U32(ctx, 31, 0x654274u);
    ctx->pc = 0x654270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65426Cu;
    // 0x654270: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65426Cu, 0x654274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654274u;
label_654274:
    // 0x654274: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x654274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_654278:
    // 0x654278: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x654278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x65427c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x65427cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x654280: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x654280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x654284: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x654284u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x654288: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x654288u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65428c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x65428cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x654290: 0x3e00008  jr          $ra
    ctx->pc = 0x654290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654290u;
        // 0x654294: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654298u;
}
