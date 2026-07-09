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

// Function: sub_0024E158
// Address: 0x24e158 - 0x24e2b8
void sub_0024E158_0x24e158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E158_0x24e158");
#endif

    switch (ctx->pc) {
        case 0x24e17cu: goto label_24e17c;
        case 0x24e1b0u: goto label_24e1b0;
        case 0x24e1e4u: goto label_24e1e4;
        case 0x24e210u: goto label_24e210;
        case 0x24e238u: goto label_24e238;
        case 0x24e25cu: goto label_24e25c;
        case 0x24e29cu: goto label_24e29c;
        default: break;
    }

    ctx->pc = 0x24e158u;

    // 0x24e158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24e158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24e15c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24e15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24e160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e164: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24e164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24e168: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x24e168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x24e16c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e170: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x24e170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x24e174: 0xc063156  jal         func_18C558
    ctx->pc = 0x24E174u;
    SET_GPR_U32(ctx, 31, 0x24E17Cu);
    ctx->pc = 0x24E178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E174u;
    // 0x24e178: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x24E174u, 0x24E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E17Cu;
label_24e17c:
    // 0x24e17c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24e17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e180: 0x3c034c56  lui         $v1, 0x4C56
    ctx->pc = 0x24e180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19542 << 16));
    // 0x24e184: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24e184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24e188: 0x34634e49  ori         $v1, $v1, 0x4E49
    ctx->pc = 0x24e188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20041);
    // 0x24e18c: 0x24446ed8  addiu       $a0, $v0, 0x6ED8
    ctx->pc = 0x24e18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28376));
    // 0x24e190: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x24e190u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x156EDCu));
    // 0x24e194: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x24E194u;
    {
        const bool branch_taken_0x24e194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x24E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E194u;
        // 0x24e198: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e194) {
            ctx->pc = 0x24E27Cu;
            goto label_24e27c;
        }
    }
    ctx->pc = 0x24E19Cu;
    // 0x24e19c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24e19cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24e1a0: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x24e1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x24e1a4: 0x3c070015  lui         $a3, 0x15
    ctx->pc = 0x24e1a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21 << 16));
    // 0x24e1a8: 0x3c080015  lui         $t0, 0x15
    ctx->pc = 0x24e1a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21 << 16));
    // 0x24e1ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24e1b0:
    // 0x24e1b0: 0x5451002c  bnel        $v0, $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x24E1B0u;
    {
        const bool branch_taken_0x24e1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x24e1b0) {
            ctx->pc = 0x24E1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E1B0u;
            // 0x24e1b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E264u;
            goto label_24e264;
        }
    }
    ctx->pc = 0x24E1B8u;
    // 0x24e1b8: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x24e1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x24e1bc: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24E1BCu;
    {
        const bool branch_taken_0x24e1bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x24E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E1BCu;
        // 0x24e1c0: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e1bc) {
            ctx->pc = 0x24E1F0u;
            goto label_24e1f0;
        }
    }
    ctx->pc = 0x24E1C4u;
    // 0x24e1c4: 0x24a52050  addiu       $a1, $a1, 0x2050
    ctx->pc = 0x24e1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8272));
    // 0x24e1c8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x24e1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24e1cc: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x24e1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x24e1d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24e1d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1d8: 0x27a70001  addiu       $a3, $sp, 0x1
    ctx->pc = 0x24e1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x24e1dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E1DCu;
    SET_GPR_U32(ctx, 31, 0x24E1E4u);
    ctx->pc = 0x24E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E1DCu;
    // 0x24e1e0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E1DCu, 0x24E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1E4u;
label_24e1e4:
    // 0x24e1e4: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x24e1e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x24e1e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24E1E8u;
    {
        const bool branch_taken_0x24e1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E1E8u;
        // 0x24e1ec: 0x31882  srl         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e1e8) {
            ctx->pc = 0x24E23Cu;
            goto label_24e23c;
        }
    }
    ctx->pc = 0x24E1F0u;
label_24e1f0:
    // 0x24e1f0: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24E1F0u;
    {
        const bool branch_taken_0x24e1f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x24E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E1F0u;
        // 0x24e1f4: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e1f0) {
            ctx->pc = 0x24E218u;
            goto label_24e218;
        }
    }
    ctx->pc = 0x24E1F8u;
    // 0x24e1f8: 0x24c52080  addiu       $a1, $a2, 0x2080
    ctx->pc = 0x24e1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8320));
    // 0x24e1fc: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x24e1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x24e200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e204: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x24e204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x24e208: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E208u;
    SET_GPR_U32(ctx, 31, 0x24E210u);
    ctx->pc = 0x24E20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E208u;
    // 0x24e20c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E208u, 0x24E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E210u;
label_24e210:
    // 0x24e210: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x24E210u;
    {
        const bool branch_taken_0x24e210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E210u;
        // 0x24e214: 0x93a30002  lbu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e210) {
            ctx->pc = 0x24E23Cu;
            goto label_24e23c;
        }
    }
    ctx->pc = 0x24E218u;
label_24e218:
    // 0x24e218: 0x5622000b  bnel        $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24E218u;
    {
        const bool branch_taken_0x24e218 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e218) {
            ctx->pc = 0x24E21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E218u;
            // 0x24e21c: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E248u;
            goto label_24e248;
        }
    }
    ctx->pc = 0x24E220u;
    // 0x24e220: 0x24e520a0  addiu       $a1, $a3, 0x20A0
    ctx->pc = 0x24e220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 8352));
    // 0x24e224: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x24e224u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x24e228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e22c: 0x27a60003  addiu       $a2, $sp, 0x3
    ctx->pc = 0x24e22cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3));
    // 0x24e230: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E230u;
    SET_GPR_U32(ctx, 31, 0x24E238u);
    ctx->pc = 0x24E234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E230u;
    // 0x24e234: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E230u, 0x24E238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E238u;
label_24e238:
    // 0x24e238: 0x93a30003  lbu         $v1, 0x3($sp)
    ctx->pc = 0x24e238u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_24e23c:
    // 0x24e23c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x24e23cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x24e240: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x24E240u;
    {
        const bool branch_taken_0x24e240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E240u;
        // 0x24e244: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e240) {
            ctx->pc = 0x24E278u;
            goto label_24e278;
        }
    }
    ctx->pc = 0x24E248u;
label_24e248:
    // 0x24e248: 0x250520c0  addiu       $a1, $t0, 0x20C0
    ctx->pc = 0x24e248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 8384));
    // 0x24e24c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e250: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x24e250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x24e254: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E254u;
    SET_GPR_U32(ctx, 31, 0x24E25Cu);
    ctx->pc = 0x24E258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E254u;
    // 0x24e258: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E254u, 0x24E25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E25Cu;
label_24e25c:
    // 0x24e25c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E25Cu;
    {
        const bool branch_taken_0x24e25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E25Cu;
        // 0x24e260: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e25c) {
            ctx->pc = 0x24E27Cu;
            goto label_24e27c;
        }
    }
    ctx->pc = 0x24E264u;
label_24e264:
    // 0x24e264: 0x3c024c56  lui         $v0, 0x4C56
    ctx->pc = 0x24e264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19542 << 16));
    // 0x24e268: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x24e268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24e26c: 0x34424e49  ori         $v0, $v0, 0x4E49
    ctx->pc = 0x24e26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20041);
    // 0x24e270: 0x5462ffcf  bnel        $v1, $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x24E270u;
    {
        const bool branch_taken_0x24e270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e270) {
            ctx->pc = 0x24E274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E270u;
            // 0x24e274: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E1B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24e1b0;
        }
    }
    ctx->pc = 0x24E278u;
label_24e278:
    // 0x24e278: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x24e278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_24e27c:
    // 0x24e27c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24E27Cu;
    {
        const bool branch_taken_0x24e27c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x24E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E27Cu;
        // 0x24e280: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e27c) {
            ctx->pc = 0x24E2A0u;
            goto label_24e2a0;
        }
    }
    ctx->pc = 0x24E284u;
    // 0x24e284: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24e284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24e288: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24e288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e28c: 0x24a520d8  addiu       $a1, $a1, 0x20D8
    ctx->pc = 0x24e28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8408));
    // 0x24e290: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e294: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E294u;
    SET_GPR_U32(ctx, 31, 0x24E29Cu);
    ctx->pc = 0x24E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E294u;
    // 0x24e298: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E294u, 0x24E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E29Cu;
label_24e29c:
    // 0x24e29c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x24e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_24e2a0:
    // 0x24e2a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24e2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e2a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24e2a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e2a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x24E2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E2ACu;
        // 0x24e2b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E2B4u;
    // 0x24e2b4: 0x0  nop
    ctx->pc = 0x24e2b4u;
    // NOP
}
