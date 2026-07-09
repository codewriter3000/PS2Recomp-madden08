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

// Function: sub_001C0228
// Address: 0x1c0228 - 0x1c03d0
void sub_001C0228_0x1c0228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0228_0x1c0228");
#endif

    switch (ctx->pc) {
        case 0x1c0278u: goto label_1c0278;
        case 0x1c0290u: goto label_1c0290;
        case 0x1c02a0u: goto label_1c02a0;
        case 0x1c02b8u: goto label_1c02b8;
        case 0x1c0308u: goto label_1c0308;
        case 0x1c0320u: goto label_1c0320;
        case 0x1c033cu: goto label_1c033c;
        case 0x1c03acu: goto label_1c03ac;
        default: break;
    }

    ctx->pc = 0x1c0228u;

    // 0x1c0228: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1c0228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1c022c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1c022cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c0230: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1c0230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1c0234: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0238: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1c0238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1c023c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1c023cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1c0240: 0x14820040  bne         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1C0240u;
    {
        const bool branch_taken_0x1c0240 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0240u;
        // 0x1c0244: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0240) {
            ctx->pc = 0x1C0344u;
            goto label_1c0344;
        }
    }
    ctx->pc = 0x1C0248u;
    // 0x1c0248: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c0248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c024c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c024cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0250: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0254: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1c0254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1c0258: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1c0258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1c025c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c025cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0260: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1c0260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1c0264: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c0264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c0268: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x1c0268u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c026c: 0x240703f9  addiu       $a3, $zero, 0x3F9
    ctx->pc = 0x1c026cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x1c0270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0270u;
    SET_GPR_U32(ctx, 31, 0x1C0278u);
    ctx->pc = 0x1C0274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0270u;
    // 0x1c0274: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0270u, 0x1C0278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0278u;
label_1c0278:
    // 0x1c0278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c027c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C027Cu;
    {
        const bool branch_taken_0x1c027c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C027Cu;
        // 0x1c0280: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c027c) {
            ctx->pc = 0x1C02C4u;
            goto label_1c02c4;
        }
    }
    ctx->pc = 0x1C0284u;
    // 0x1c0284: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x1c0284u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x1c0288: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1c0288u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1c028c: 0x0  nop
    ctx->pc = 0x1c028cu;
    // NOP
label_1c0290:
    // 0x1c0290: 0x26456e60  addiu       $a1, $s2, 0x6E60
    ctx->pc = 0x1c0290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28256));
    // 0x1c0294: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c0294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c0298: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0298u;
    SET_GPR_U32(ctx, 31, 0x1C02A0u);
    ctx->pc = 0x1C029Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0298u;
    // 0x1c029c: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0298u, 0x1C02A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C02A0u;
label_1c02a0:
    // 0x1c02a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c02a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c02a4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C02A4u;
    {
        const bool branch_taken_0x1c02a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02A4u;
        // 0x1c02a8: 0x8fa60090  lw          $a2, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02a4) {
            ctx->pc = 0x1C02C4u;
            goto label_1c02c4;
        }
    }
    ctx->pc = 0x1C02ACu;
    // 0x1c02ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c02acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c02b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C02B0u;
    SET_GPR_U32(ctx, 31, 0x1C02B8u);
    ctx->pc = 0x1C02B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C02B0u;
    // 0x1c02b4: 0x26259190  addiu       $a1, $s1, -0x6E70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C02B0u, 0x1C02B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C02B8u;
label_1c02b8:
    // 0x1c02b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c02b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c02bc: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C02BCu;
    {
        const bool branch_taken_0x1c02bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02BCu;
        // 0x1c02c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02bc) {
            ctx->pc = 0x1C0290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c0290;
        }
    }
    ctx->pc = 0x1C02C4u;
label_1c02c4:
    // 0x1c02c4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C02C4u;
    {
        const bool branch_taken_0x1c02c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02C4u;
        // 0x1c02c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02c4) {
            ctx->pc = 0x1C02E8u;
            goto label_1c02e8;
        }
    }
    ctx->pc = 0x1C02CCu;
    // 0x1c02cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c02ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c02d0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C02D0u;
    {
        const bool branch_taken_0x1c02d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02D0u;
        // 0x1c02d4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02d0) {
            ctx->pc = 0x1C02E8u;
            goto label_1c02e8;
        }
    }
    ctx->pc = 0x1C02D8u;
    // 0x1c02d8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C02D8u;
    {
        const bool branch_taken_0x1c02d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02D8u;
        // 0x1c02dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02d8) {
            ctx->pc = 0x1C02E8u;
            goto label_1c02e8;
        }
    }
    ctx->pc = 0x1C02E0u;
    // 0x1c02e0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C02E0u;
    {
        const bool branch_taken_0x1c02e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02E0u;
        // 0x1c02e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02e0) {
            ctx->pc = 0x1C02F0u;
            goto label_1c02f0;
        }
    }
    ctx->pc = 0x1C02E8u;
label_1c02e8:
    // 0x1c02e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c02e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c02ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c02ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c02f0:
    // 0x1c02f0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C02F0u;
    {
        const bool branch_taken_0x1c02f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C02F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02F0u;
        // 0x1c02f4: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02f0) {
            ctx->pc = 0x1C0310u;
            goto label_1c0310;
        }
    }
    ctx->pc = 0x1C02F8u;
    // 0x1c02f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C02F8u;
    {
        const bool branch_taken_0x1c02f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C02F8u;
        // 0x1c02fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c02f8) {
            ctx->pc = 0x1C0320u;
            goto label_1c0320;
        }
    }
    ctx->pc = 0x1C0300u;
    // 0x1c0300: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C0300u;
    SET_GPR_U32(ctx, 31, 0x1C0308u);
    ctx->pc = 0x1C0304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0300u;
    // 0x1c0304: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C0300u, 0x1C0308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0308u;
label_1c0308:
    // 0x1c0308: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0308u;
    {
        const bool branch_taken_0x1c0308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0308u;
        // 0x1c030c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0308) {
            ctx->pc = 0x1C0320u;
            goto label_1c0320;
        }
    }
    ctx->pc = 0x1C0310u;
label_1c0310:
    // 0x1c0310: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0310u;
    {
        const bool branch_taken_0x1c0310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0310) {
            ctx->pc = 0x1C0320u;
            goto label_1c0320;
        }
    }
    ctx->pc = 0x1C0318u;
    // 0x1c0318: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C0318u;
    SET_GPR_U32(ctx, 31, 0x1C0320u);
    ctx->pc = 0x1C031Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0318u;
    // 0x1c031c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C0318u, 0x1C0320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0320u;
label_1c0320:
    // 0x1c0320: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C0320u;
    {
        const bool branch_taken_0x1c0320 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0320u;
        // 0x1c0324: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0320) {
            ctx->pc = 0x1C03B4u;
            goto label_1c03b4;
        }
    }
    ctx->pc = 0x1C0328u;
    // 0x1c0328: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c032c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c032cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0330: 0x24a50898  addiu       $a1, $a1, 0x898
    ctx->pc = 0x1c0330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2200));
    // 0x1c0334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0334u;
    SET_GPR_U32(ctx, 31, 0x1C033Cu);
    ctx->pc = 0x1C0338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0334u;
    // 0x1c0338: 0x240603f9  addiu       $a2, $zero, 0x3F9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0334u, 0x1C033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C033Cu;
label_1c033c:
    // 0x1c033c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C033Cu;
    {
        const bool branch_taken_0x1c033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C033Cu;
        // 0x1c0340: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c033c) {
            ctx->pc = 0x1C03B0u;
            goto label_1c03b0;
        }
    }
    ctx->pc = 0x1C0344u;
label_1c0344:
    // 0x1c0344: 0x240203f9  addiu       $v0, $zero, 0x3F9
    ctx->pc = 0x1c0344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    // 0x1c0348: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c034c: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1c034cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1c0350: 0x24a508c0  addiu       $a1, $a1, 0x8C0
    ctx->pc = 0x1c0350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2240));
    // 0x1c0354: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c0354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c0358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c035c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1c035cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1c0360: 0x240603f1  addiu       $a2, $zero, 0x3F1
    ctx->pc = 0x1c0360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1c0364: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1c0364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1c0368: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c0368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c036c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1c036cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1c0370: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0370u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0374: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1c0374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1c0378: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c0378u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c037c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1c037cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1c0380: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c0380u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0384: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1c0384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1c0388: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1c0388u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c038c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1c038cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1c0390: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1c0390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1c0394: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1c0394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1c0398: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1c0398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1c039c: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1c039cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x1c03a0: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1c03a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1c03a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C03A4u;
    SET_GPR_U32(ctx, 31, 0x1C03ACu);
    ctx->pc = 0x1C03A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03A4u;
    // 0x1c03a8: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C03A4u, 0x1C03ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03ACu;
label_1c03ac:
    // 0x1c03ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c03acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c03b0:
    // 0x1c03b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c03b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c03b4:
    // 0x1c03b4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1c03b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c03b8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1c03b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c03bc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1c03bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c03c0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c03c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c03c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C03C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03C4u;
        // 0x1c03c8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C03C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C03CCu;
    // 0x1c03cc: 0x0  nop
    ctx->pc = 0x1c03ccu;
    // NOP
}
