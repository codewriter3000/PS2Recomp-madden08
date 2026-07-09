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

// Function: sub_002B0188
// Address: 0x2b0188 - 0x2b0340
void sub_002B0188_0x2b0188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0188_0x2b0188");
#endif

    switch (ctx->pc) {
        case 0x2b01e8u: goto label_2b01e8;
        case 0x2b0268u: goto label_2b0268;
        case 0x2b028cu: goto label_2b028c;
        case 0x2b02c8u: goto label_2b02c8;
        case 0x2b02e8u: goto label_2b02e8;
        case 0x2b02f8u: goto label_2b02f8;
        case 0x2b0318u: goto label_2b0318;
        default: break;
    }

    ctx->pc = 0x2b0188u;

    // 0x2b0188: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b0188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b018c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b018cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b0190: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2b0190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2b0194: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2b0194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2b0198: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b0198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b019c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2b019cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2b01a0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b01a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b01a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b01a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b01a8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b01a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b01ac: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2b01acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2b01b0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b01b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b01b4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2b01b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2b01b8: 0x37a40002  ori         $a0, $sp, 0x2
    ctx->pc = 0x2b01b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x2b01bc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b01bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b01c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b01c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b01c4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2b01c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2b01c8: 0x24490df8  addiu       $t1, $v0, 0xDF8
    ctx->pc = 0x2b01c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3576));
    // 0x2b01cc: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x2b01ccu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x170DF8u));
    // 0x2b01d0: 0x81270001  lb          $a3, 0x1($t1)
    ctx->pc = 0x2b01d0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x170DF9u));
    // 0x2b01d4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x2b01d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b01d8: 0xa3a70001  sb          $a3, 0x1($sp)
    ctx->pc = 0x2b01d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x2b01dc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2b01dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2b01e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2B01E0u;
    SET_GPR_U32(ctx, 31, 0x2B01E8u);
    ctx->pc = 0x2B01E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B01E0u;
    // 0x2b01e4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2B01E0u, 0x2B01E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B01E8u;
label_2b01e8:
    // 0x2b01e8: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x2b01e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b01ec: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2B01ECu;
    {
        const bool branch_taken_0x2b01ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B01F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B01ECu;
        // 0x2b01f0: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b01ec) {
            ctx->pc = 0x2B0240u;
            goto label_2b0240;
        }
    }
    ctx->pc = 0x2B01F4u;
    // 0x2b01f4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b01f8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2b01f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2b01fc: 0x24420ec0  addiu       $v0, $v0, 0xEC0
    ctx->pc = 0x2b01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3776));
    // 0x2b0200: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b0200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b0204: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b0204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b0208: 0x800008  jr          $a0
    ctx->pc = 0x2B0208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B0210u: goto label_2b0210;
            case 0x2B0218u: goto label_2b0218;
            case 0x2B0220u: goto label_2b0220;
            case 0x2B0228u: goto label_2b0228;
            case 0x2B0230u: goto label_2b0230;
            case 0x2B0238u: goto label_2b0238;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0208u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B0210u;
label_2b0210:
    // 0x2b0210: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B0210u;
    {
        const bool branch_taken_0x2b0210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0210u;
        // 0x2b0214: 0x3c104352  lui         $s0, 0x4352 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17234 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0210) {
            ctx->pc = 0x2B023Cu;
            goto label_2b023c;
        }
    }
    ctx->pc = 0x2B0218u;
label_2b0218:
    // 0x2b0218: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B0218u;
    {
        const bool branch_taken_0x2b0218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0218u;
        // 0x2b021c: 0x3c104e50  lui         $s0, 0x4E50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0218) {
            ctx->pc = 0x2B023Cu;
            goto label_2b023c;
        }
    }
    ctx->pc = 0x2B0220u;
label_2b0220:
    // 0x2b0220: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0220u;
    {
        const bool branch_taken_0x2b0220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0220u;
        // 0x2b0224: 0x3c104e4b  lui         $s0, 0x4E4B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20043 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0220) {
            ctx->pc = 0x2B023Cu;
            goto label_2b023c;
        }
    }
    ctx->pc = 0x2B0228u;
label_2b0228:
    // 0x2b0228: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B0228u;
    {
        const bool branch_taken_0x2b0228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0228u;
        // 0x2b022c: 0x3c104c59  lui         $s0, 0x4C59 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19545 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0228) {
            ctx->pc = 0x2B023Cu;
            goto label_2b023c;
        }
    }
    ctx->pc = 0x2B0230u;
label_2b0230:
    // 0x2b0230: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B0230u;
    {
        const bool branch_taken_0x2b0230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0230u;
        // 0x2b0234: 0x3c104153  lui         $s0, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0230) {
            ctx->pc = 0x2B023Cu;
            goto label_2b023c;
        }
    }
    ctx->pc = 0x2B0238u;
label_2b0238:
    // 0x2b0238: 0x3c104d4e  lui         $s0, 0x4D4E
    ctx->pc = 0x2b0238u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19790 << 16));
label_2b023c:
    // 0x2b023c: 0x36104654  ori         $s0, $s0, 0x4654
    ctx->pc = 0x2b023cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18004);
label_2b0240:
    // 0x2b0240: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x2B0240u;
    {
        const bool branch_taken_0x2b0240 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0240u;
        // 0x2b0244: 0x2e510006  sltiu       $s1, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0240) {
            ctx->pc = 0x2B0270u;
            goto label_2b0270;
        }
    }
    ctx->pc = 0x2B0248u;
    // 0x2b0248: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B0248u;
    {
        const bool branch_taken_0x2b0248 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0248u;
        // 0x2b024c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0248) {
            ctx->pc = 0x2B0318u;
            goto label_2b0318;
        }
    }
    ctx->pc = 0x2B0250u;
    // 0x2b0250: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0254: 0x24a50e58  addiu       $a1, $a1, 0xE58
    ctx->pc = 0x2b0254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3672));
    // 0x2b0258: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2b0258u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b025c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b025cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0260u;
    SET_GPR_U32(ctx, 31, 0x2B0268u);
    ctx->pc = 0x2B0264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0260u;
    // 0x2b0264: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0260u, 0x2B0268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0268u;
label_2b0268:
    // 0x2b0268: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B0268u;
    {
        const bool branch_taken_0x2b0268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0268u;
        // 0x2b026c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0268) {
            ctx->pc = 0x2B0294u;
            goto label_2b0294;
        }
    }
    ctx->pc = 0x2B0270u;
label_2b0270:
    // 0x2b0270: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0274: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b0274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0278: 0x24a50e88  addiu       $a1, $a1, 0xE88
    ctx->pc = 0x2b0278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3720));
    // 0x2b027c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2b027cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0284: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0284u;
    SET_GPR_U32(ctx, 31, 0x2B028Cu);
    ctx->pc = 0x2B0288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0284u;
    // 0x2b0288: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0284u, 0x2B028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B028Cu;
label_2b028c:
    // 0x2b028c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2b028cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0290: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b0290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b0294:
    // 0x2b0294: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B0294u;
    {
        const bool branch_taken_0x2b0294 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0294u;
        // 0x2b0298: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0294) {
            ctx->pc = 0x2B0318u;
            goto label_2b0318;
        }
    }
    ctx->pc = 0x2B029Cu;
    // 0x2b029c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2b029cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2b02a0: 0x24420ee0  addiu       $v0, $v0, 0xEE0
    ctx->pc = 0x2b02a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3808));
    // 0x2b02a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b02a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b02a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b02a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b02ac: 0x800008  jr          $a0
    ctx->pc = 0x2B02ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B02B4u: goto label_2b02b4;
            case 0x2B02D0u: goto label_2b02d0;
            case 0x2B0300u: goto label_2b0300;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B02ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B02B4u;
label_2b02b4:
    // 0x2b02b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b02b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b02b8: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x2b02b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b02bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b02bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b02c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B02C0u;
    SET_GPR_U32(ctx, 31, 0x2B02C8u);
    ctx->pc = 0x2B02C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B02C0u;
    // 0x2b02c4: 0x24a5d848  addiu       $a1, $a1, -0x27B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B02C0u, 0x2B02C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B02C8u;
label_2b02c8:
    // 0x2b02c8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B02C8u;
    {
        const bool branch_taken_0x2b02c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B02C8u;
        // 0x2b02cc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b02c8) {
            ctx->pc = 0x2B031Cu;
            goto label_2b031c;
        }
    }
    ctx->pc = 0x2B02D0u;
label_2b02d0:
    // 0x2b02d0: 0x14c00012  bnez        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B02D0u;
    {
        const bool branch_taken_0x2b02d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B02D0u;
        // 0x2b02d4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b02d0) {
            ctx->pc = 0x2B031Cu;
            goto label_2b031c;
        }
    }
    ctx->pc = 0x2B02D8u;
    // 0x2b02d8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2b02d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b02dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b02dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b02e0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2B02E0u;
    SET_GPR_U32(ctx, 31, 0x2B02E8u);
    ctx->pc = 0x2B02E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B02E0u;
    // 0x2b02e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2B02E0u, 0x2B02E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B02E8u;
label_2b02e8:
    // 0x2b02e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b02e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b02ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b02ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b02f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B02F0u;
    SET_GPR_U32(ctx, 31, 0x2B02F8u);
    ctx->pc = 0x2B02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B02F0u;
    // 0x2b02f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B02F0u, 0x2B02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B02F8u;
label_2b02f8:
    // 0x2b02f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B02F8u;
    {
        const bool branch_taken_0x2b02f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B02F8u;
        // 0x2b02fc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b02f8) {
            ctx->pc = 0x2B031Cu;
            goto label_2b031c;
        }
    }
    ctx->pc = 0x2B0300u;
label_2b0300:
    // 0x2b0300: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0300u;
    {
        const bool branch_taken_0x2b0300 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0300u;
        // 0x2b0304: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0300) {
            ctx->pc = 0x2B031Cu;
            goto label_2b031c;
        }
    }
    ctx->pc = 0x2B0308u;
    // 0x2b0308: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b0308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b030c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b030cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0310: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B0310u;
    SET_GPR_U32(ctx, 31, 0x2B0318u);
    ctx->pc = 0x2B0314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0310u;
    // 0x2b0314: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B0310u, 0x2B0318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0318u;
label_2b0318:
    // 0x2b0318: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2b0318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2b031c:
    // 0x2b031c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2b031cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b0320: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2b0320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b0324: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2b0324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b0328: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2b0328u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b032c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b032cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b0330: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b0330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0334: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0334u;
        // 0x2b0338: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B033Cu;
    // 0x2b033c: 0x0  nop
    ctx->pc = 0x2b033cu;
    // NOP
}
