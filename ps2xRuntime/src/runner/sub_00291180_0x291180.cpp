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

// Function: sub_00291180
// Address: 0x291180 - 0x2912e0
void sub_00291180_0x291180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291180_0x291180");
#endif

    switch (ctx->pc) {
        case 0x2911c4u: goto label_2911c4;
        case 0x2911d8u: goto label_2911d8;
        case 0x2911e8u: goto label_2911e8;
        case 0x291208u: goto label_291208;
        case 0x291214u: goto label_291214;
        case 0x291224u: goto label_291224;
        case 0x291264u: goto label_291264;
        case 0x291278u: goto label_291278;
        case 0x2912a8u: goto label_2912a8;
        case 0x2912bcu: goto label_2912bc;
        default: break;
    }

    ctx->pc = 0x291180u;

    // 0x291180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x291180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x291184: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x291184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x291188: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x291188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x29118c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x29118cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291190: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x291190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x291194: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x291194u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x291198: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x291198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29119c: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x29119cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2911a0: 0x16200037  bnez        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x2911A0u;
    {
        const bool branch_taken_0x2911a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2911A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2911A0u;
        // 0x2911a4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2911a0) {
            ctx->pc = 0x291280u;
            goto label_291280;
        }
    }
    ctx->pc = 0x2911A8u;
    // 0x2911a8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2911a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2911ac: 0x8c445bf4  lw          $a0, 0x5BF4($v0)
    ctx->pc = 0x2911acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885BF4u));
    // 0x2911b0: 0x14920040  bne         $a0, $s2, . + 4 + (0x40 << 2)
    ctx->pc = 0x2911B0u;
    {
        const bool branch_taken_0x2911b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        if (branch_taken_0x2911b0) {
            ctx->pc = 0x2912B4u;
            goto label_2912b4;
        }
    }
    ctx->pc = 0x2911B8u;
    // 0x2911b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2911b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2911bc: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2911BCu;
    SET_GPR_U32(ctx, 31, 0x2911C4u);
    ctx->pc = 0x2911C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2911BCu;
    // 0x2911c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2911BCu, 0x2911C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2911C4u;
label_2911c4:
    // 0x2911c4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2911c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2911c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2911c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2911cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2911ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2911d0: 0xc0a45a4  jal         func_291690
    ctx->pc = 0x2911D0u;
    SET_GPR_U32(ctx, 31, 0x2911D8u);
    ctx->pc = 0x2911D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2911D0u;
    // 0x2911d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291690u, 0x2911D0u, 0x2911D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2911D8u;
label_2911d8:
    // 0x2911d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2911d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2911dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2911dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2911e0: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x2911E0u;
    SET_GPR_U32(ctx, 31, 0x2911E8u);
    ctx->pc = 0x2911E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2911E0u;
    // 0x2911e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x2911E0u, 0x2911E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2911E8u;
label_2911e8:
    // 0x2911e8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2911e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2911ec: 0x14600035  bnez        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2911ECu;
    {
        const bool branch_taken_0x2911ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2911F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2911ECu;
        // 0x2911f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2911ec) {
            ctx->pc = 0x2912C4u;
            goto label_2912c4;
        }
    }
    ctx->pc = 0x2911F4u;
    // 0x2911f4: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x2911f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x2911f8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2911F8u;
    {
        const bool branch_taken_0x2911f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2911FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2911F8u;
        // 0x2911fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2911f8) {
            ctx->pc = 0x291244u;
            goto label_291244;
        }
    }
    ctx->pc = 0x291200u;
    // 0x291200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x291200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291204: 0x0  nop
    ctx->pc = 0x291204u;
    // NOP
label_291208:
    // 0x291208: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x291208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29120c: 0xc0a45a4  jal         func_291690
    ctx->pc = 0x29120Cu;
    SET_GPR_U32(ctx, 31, 0x291214u);
    ctx->pc = 0x291210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29120Cu;
    // 0x291210: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291690u, 0x29120Cu, 0x291214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291214u;
label_291214:
    // 0x291214: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x291214u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291218: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x291218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29121c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x29121Cu;
    SET_GPR_U32(ctx, 31, 0x291224u);
    ctx->pc = 0x291220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29121Cu;
    // 0x291220: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x29121Cu, 0x291224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291224u;
label_291224:
    // 0x291224: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x291224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x291228: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x291228u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29122c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29122Cu;
    {
        const bool branch_taken_0x29122c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x291230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29122Cu;
        // 0x291230: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29122c) {
            ctx->pc = 0x291244u;
            goto label_291244;
        }
    }
    ctx->pc = 0x291234u;
    // 0x291234: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x291234u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x291238: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x291238u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29123c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x29123Cu;
    {
        const bool branch_taken_0x29123c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x291240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29123Cu;
        // 0x291240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29123c) {
            ctx->pc = 0x291208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_291208;
        }
    }
    ctx->pc = 0x291244u;
label_291244:
    // 0x291244: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x291244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x291248: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x291248u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29124c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29124cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291250: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x291250u;
    {
        const bool branch_taken_0x291250 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x291254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291250u;
        // 0x291254: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x291250) {
            ctx->pc = 0x29126Cu;
            goto label_29126c;
        }
    }
    ctx->pc = 0x291258u;
    // 0x291258: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x291258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29125c: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x29125Cu;
    SET_GPR_U32(ctx, 31, 0x291264u);
    ctx->pc = 0x291260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29125Cu;
    // 0x291260: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x29125Cu, 0x291264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291264u;
label_291264:
    // 0x291264: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x291264u;
    {
        const bool branch_taken_0x291264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291264u;
        // 0x291268: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291264) {
            ctx->pc = 0x2912C4u;
            goto label_2912c4;
        }
    }
    ctx->pc = 0x29126Cu;
label_29126c:
    // 0x29126c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29126cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291270: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x291270u;
    SET_GPR_U32(ctx, 31, 0x291278u);
    ctx->pc = 0x291274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291270u;
    // 0x291274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x291270u, 0x291278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291278u;
label_291278:
    // 0x291278: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x291278u;
    {
        const bool branch_taken_0x291278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291278u;
        // 0x29127c: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x291278) {
            ctx->pc = 0x2912C0u;
            goto label_2912c0;
        }
    }
    ctx->pc = 0x291280u;
label_291280:
    // 0x291280: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x291280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291284: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x291284u;
    {
        const bool branch_taken_0x291284 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x291288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291284u;
        // 0x291288: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291284) {
            ctx->pc = 0x2912C4u;
            goto label_2912c4;
        }
    }
    ctx->pc = 0x29128Cu;
    // 0x29128c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29128cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x291290: 0x8c445c10  lw          $a0, 0x5C10($v0)
    ctx->pc = 0x291290u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885C10u));
    // 0x291294: 0x14920007  bne         $a0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x291294u;
    {
        const bool branch_taken_0x291294 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        if (branch_taken_0x291294) {
            ctx->pc = 0x2912B4u;
            goto label_2912b4;
        }
    }
    ctx->pc = 0x29129Cu;
    // 0x29129c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29129cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2912a0: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2912A0u;
    SET_GPR_U32(ctx, 31, 0x2912A8u);
    ctx->pc = 0x2912A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2912A0u;
    // 0x2912a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2912A0u, 0x2912A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2912A8u;
label_2912a8:
    // 0x2912a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2912a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2912ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2912ACu;
    {
        const bool branch_taken_0x2912ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2912B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2912ACu;
        // 0x2912b0: 0x222800a  movz        $s0, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2912ac) {
            ctx->pc = 0x2912C0u;
            goto label_2912c0;
        }
    }
    ctx->pc = 0x2912B4u;
label_2912b4:
    // 0x2912b4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2912B4u;
    SET_GPR_U32(ctx, 31, 0x2912BCu);
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2912B4u, 0x2912BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2912BCu;
label_2912bc:
    // 0x2912bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2912bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2912c0:
    // 0x2912c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2912c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2912c4:
    // 0x2912c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2912c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2912c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2912c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2912cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2912ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2912d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2912d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2912d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2912D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2912D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2912D4u;
        // 0x2912d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2912D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2912DCu;
    // 0x2912dc: 0x0  nop
    ctx->pc = 0x2912dcu;
    // NOP
}
