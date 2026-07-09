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

// Function: FUN_001c1f68
// Address: 0x1c1f68 - 0x1c2220
void FUN_001c1f68_0x1c1f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1f68_0x1c1f68");
#endif

    switch (ctx->pc) {
        case 0x1c1fa4u: goto label_1c1fa4;
        case 0x1c1fb0u: goto label_1c1fb0;
        case 0x1c1fd0u: goto label_1c1fd0;
        case 0x1c1fd8u: goto label_1c1fd8;
        case 0x1c1ffcu: goto label_1c1ffc;
        case 0x1c2064u: goto label_1c2064;
        case 0x1c2080u: goto label_1c2080;
        case 0x1c2090u: goto label_1c2090;
        case 0x1c20a4u: goto label_1c20a4;
        case 0x1c20c0u: goto label_1c20c0;
        case 0x1c20d8u: goto label_1c20d8;
        case 0x1c2104u: goto label_1c2104;
        case 0x1c212cu: goto label_1c212c;
        case 0x1c2148u: goto label_1c2148;
        case 0x1c2164u: goto label_1c2164;
        case 0x1c2178u: goto label_1c2178;
        case 0x1c21b8u: goto label_1c21b8;
        case 0x1c21d4u: goto label_1c21d4;
        case 0x1c21e0u: goto label_1c21e0;
        default: break;
    }

    ctx->pc = 0x1c1f68u;

    // 0x1c1f68: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1c1f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1c1f6c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x1c1f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x1c1f70: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x1c1f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x1c1f74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1c1f74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f78: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x1c1f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x1c1f7c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x1c1f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x1c1f80: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x1c1f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x1c1f84: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x1c1f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x1c1f88: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x1c1f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x1c1f8c: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x1c1f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x1c1f90: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1c1f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1c1f94: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x1c1f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x1c1f98: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x1c1f98u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c1f9c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C1F9Cu;
    SET_GPR_U32(ctx, 31, 0x1C1FA4u);
    ctx->pc = 0x1C1FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F9Cu;
    // 0x1c1fa0: 0xafa000b4  sw          $zero, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C1F9Cu, 0x1C1FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FA4u;
label_1c1fa4:
    // 0x1c1fa4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c1fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1fa8: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1C1FA8u;
    SET_GPR_U32(ctx, 31, 0x1C1FB0u);
    ctx->pc = 0x1C1FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FA8u;
    // 0x1c1fac: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1C1FA8u, 0x1C1FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FB0u;
label_1c1fb0:
    // 0x1c1fb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1fb4: 0x1600008f  bnez        $s0, . + 4 + (0x8F << 2)
    ctx->pc = 0x1C1FB4u;
    {
        const bool branch_taken_0x1c1fb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FB4u;
        // 0x1c1fb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fb4) {
            ctx->pc = 0x1C21F4u;
            goto label_1c21f4;
        }
    }
    ctx->pc = 0x1C1FBCu;
    // 0x1c1fbc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1c1fbcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1c1fc0: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1c1fc0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1c1fc4: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1c1fc4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1c1fc8: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x1c1fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c1fcc: 0x0  nop
    ctx->pc = 0x1c1fccu;
    // NOP
label_1c1fd0:
    // 0x1c1fd0: 0xc07053c  jal         func_1C14F0
    ctx->pc = 0x1C1FD0u;
    SET_GPR_U32(ctx, 31, 0x1C1FD8u);
    ctx->pc = 0x1C1FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FD0u;
    // 0x1c1fd4: 0x27a500b8  addiu       $a1, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C14F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C14F0u, 0x1C1FD0u, 0x1C1FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FD8u;
label_1c1fd8:
    // 0x1c1fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1fdc: 0x16000084  bnez        $s0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1C1FDCu;
    {
        const bool branch_taken_0x1c1fdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FDCu;
        // 0x1c1fe0: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fdc) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C1FE4u;
    // 0x1c1fe4: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1c1fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c1fe8: 0x10c2006f  beq         $a2, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1C1FE8u;
    {
        const bool branch_taken_0x1c1fe8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C1FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1FE8u;
        // 0x1c1fec: 0x8fa700b8  lw          $a3, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1fe8) {
            ctx->pc = 0x1C21A8u;
            goto label_1c21a8;
        }
    }
    ctx->pc = 0x1C1FF0u;
    // 0x1c1ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ff4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1FF4u;
    SET_GPR_U32(ctx, 31, 0x1C1FFCu);
    ctx->pc = 0x1C1FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FF4u;
    // 0x1c1ff8: 0x26a50b70  addiu       $a1, $s5, 0xB70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1FF4u, 0x1C1FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FFCu;
label_1c1ffc:
    // 0x1c1ffc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2000: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1C2000u;
    {
        const bool branch_taken_0x1c2000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2000u;
        // 0x1c2004: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2000) {
            ctx->pc = 0x1C20DCu;
            goto label_1c20dc;
        }
    }
    ctx->pc = 0x1C2008u;
    // 0x1c2008: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x1c2008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1c200c: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C200Cu;
    {
        const bool branch_taken_0x1c200c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c200c) {
            ctx->pc = 0x1C2010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C200Cu;
            // 0x1c2010: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2014u;
            goto label_1c2014;
        }
    }
    ctx->pc = 0x1C2014u;
label_1c2014:
    // 0x1c2014: 0x72001b  divu        $zero, $v1, $s2
    ctx->pc = 0x1c2014u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c2018: 0x1812  mflo        $v1
    ctx->pc = 0x1c2018u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1c201c: 0x1010  mfhi        $v0
    ctx->pc = 0x1c201cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c2020: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C2020u;
    {
        const bool branch_taken_0x1c2020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2020u;
        // 0x1c2024: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2020) {
            ctx->pc = 0x1C20DCu;
            goto label_1c20dc;
        }
    }
    ctx->pc = 0x1C2028u;
    // 0x1c2028: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2028u;
    {
        const bool branch_taken_0x1c2028 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2028) {
            ctx->pc = 0x1C202Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2028u;
            // 0x1c202c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2030u;
            goto label_1c2030;
        }
    }
    ctx->pc = 0x1C2030u;
label_1c2030:
    // 0x1c2030: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x1c2030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1c2034: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C2034u;
    {
        const bool branch_taken_0x1c2034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2034u;
        // 0x1c2038: 0x26e51070  addiu       $a1, $s7, 0x1070 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2034) {
            ctx->pc = 0x1C20D8u;
            goto label_1c20d8;
        }
    }
    ctx->pc = 0x1C203Cu;
    // 0x1c203c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c203cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c2040: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c2040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c2044: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c2044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c2048: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c2048u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c204c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c204cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c2050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2054: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1c2054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1c2058: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c2058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c205c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C205Cu;
    SET_GPR_U32(ctx, 31, 0x1C2064u);
    ctx->pc = 0x1C2060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C205Cu;
    // 0x1c2060: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C205Cu, 0x1C2064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2064u;
label_1c2064:
    // 0x1c2064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2068: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C2068u;
    {
        const bool branch_taken_0x1c2068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2068u;
        // 0x1c206c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2068) {
            ctx->pc = 0x1C20C8u;
            goto label_1c20c8;
        }
    }
    ctx->pc = 0x1C2070u;
    // 0x1c2070: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1c2070u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1c2074: 0x24110015  addiu       $s1, $zero, 0x15
    ctx->pc = 0x1c2074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c2078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c207c: 0x0  nop
    ctx->pc = 0x1c207cu;
    // NOP
label_1c2080:
    // 0x1c2080: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1c2080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1c2084: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c2084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2088: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2088u;
    SET_GPR_U32(ctx, 31, 0x1C2090u);
    ctx->pc = 0x1C208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2088u;
    // 0x1c208c: 0x27a700bc  addiu       $a3, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2088u, 0x1C2090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2090u;
label_1c2090:
    // 0x1c2090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2094: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2094u;
    {
        const bool branch_taken_0x1c2094 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2094) {
            ctx->pc = 0x1C20A4u;
            goto label_1c20a4;
        }
    }
    ctx->pc = 0x1C209Cu;
    // 0x1c209c: 0xc070b5c  jal         func_1C2D70
    ctx->pc = 0x1C209Cu;
    SET_GPR_U32(ctx, 31, 0x1C20A4u);
    ctx->pc = 0x1C20A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C209Cu;
    // 0x1c20a0: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2D70u, 0x1C209Cu, 0x1C20A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20A4u;
label_1c20a4:
    // 0x1c20a4: 0x5611fff6  bnel        $s0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C20A4u;
    {
        const bool branch_taken_0x1c20a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x1c20a4) {
            ctx->pc = 0x1C20A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C20A4u;
            // 0x1c20a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2080;
        }
    }
    ctx->pc = 0x1C20ACu;
    // 0x1c20ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c20acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c20b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C20B0u;
    {
        const bool branch_taken_0x1c20b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20B0u;
        // 0x1c20b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c20b0) {
            ctx->pc = 0x1C20D8u;
            goto label_1c20d8;
        }
    }
    ctx->pc = 0x1C20B8u;
    // 0x1c20b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C20B8u;
    SET_GPR_U32(ctx, 31, 0x1C20C0u);
    ctx->pc = 0x1C20BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C20B8u;
    // 0x1c20bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C20B8u, 0x1C20C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20C0u;
label_1c20c0:
    // 0x1c20c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C20C0u;
    {
        const bool branch_taken_0x1c20c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20C0u;
        // 0x1c20c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c20c0) {
            ctx->pc = 0x1C20D8u;
            goto label_1c20d8;
        }
    }
    ctx->pc = 0x1C20C8u;
label_1c20c8:
    // 0x1c20c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C20C8u;
    {
        const bool branch_taken_0x1c20c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20C8u;
        // 0x1c20cc: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c20c8) {
            ctx->pc = 0x1C20DCu;
            goto label_1c20dc;
        }
    }
    ctx->pc = 0x1C20D0u;
    // 0x1c20d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C20D0u;
    SET_GPR_U32(ctx, 31, 0x1C20D8u);
    ctx->pc = 0x1C20D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C20D0u;
    // 0x1c20d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C20D0u, 0x1C20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20D8u;
label_1c20d8:
    // 0x1c20d8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1c20d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1c20dc:
    // 0x1c20dc: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x1c20dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x1c20e0: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C20E0u;
    {
        const bool branch_taken_0x1c20e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C20E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20E0u;
        // 0x1c20e4: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c20e0) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C20E8u;
    // 0x1c20e8: 0x8fa800b8  lw          $t0, 0xB8($sp)
    ctx->pc = 0x1c20e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c20ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c20ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c20f0: 0x26c50ba0  addiu       $a1, $s6, 0xBA0
    ctx->pc = 0x1c20f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 2976));
    // 0x1c20f4: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1c20f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c20f8: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x1c20f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1c20fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C20FCu;
    SET_GPR_U32(ctx, 31, 0x1C2104u);
    ctx->pc = 0x1C2100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C20FCu;
    // 0x1c2100: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C20FCu, 0x1C2104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2104u;
label_1c2104:
    // 0x1c2104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2108: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1C2108u;
    {
        const bool branch_taken_0x1c2108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2108u;
        // 0x1c210c: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2108) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C2110u;
    // 0x1c2110: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2114: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1C2114u;
    {
        const bool branch_taken_0x1c2114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2114u;
        // 0x1c2118: 0x27b10060  addiu       $s1, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2114) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C211Cu;
    // 0x1c211c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x1c211cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c2120: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c2120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2124: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1C2124u;
    SET_GPR_U32(ctx, 31, 0x1C212Cu);
    ctx->pc = 0x1C2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2124u;
    // 0x1c2128: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1C2124u, 0x1C212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C212Cu;
label_1c212c:
    // 0x1c212c: 0x24137fff  addiu       $s3, $zero, 0x7FFF
    ctx->pc = 0x1c212cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c2130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2134: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C2134u;
    {
        const bool branch_taken_0x1c2134 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2134u;
        // 0x1c2138: 0xafb300c8  sw          $s3, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2134) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C213Cu;
    // 0x1c213c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2140: 0xc070a9c  jal         func_1C2A70
    ctx->pc = 0x1C2140u;
    SET_GPR_U32(ctx, 31, 0x1C2148u);
    ctx->pc = 0x1C2144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2140u;
    // 0x1c2144: 0x27a500c8  addiu       $a1, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A70u, 0x1C2140u, 0x1C2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2148u;
label_1c2148:
    // 0x1c2148: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c214c: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C214Cu;
    {
        const bool branch_taken_0x1c214c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C214Cu;
        // 0x1c2150: 0x8fa400c8  lw          $a0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c214c) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C2154u;
    // 0x1c2154: 0x10930004  beq         $a0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2154u;
    {
        const bool branch_taken_0x1c2154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x1C2158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2154u;
        // 0x1c2158: 0x8fa500b8  lw          $a1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2154) {
            ctx->pc = 0x1C2168u;
            goto label_1c2168;
        }
    }
    ctx->pc = 0x1C215Cu;
    // 0x1c215c: 0xc0704a6  jal         func_1C1298
    ctx->pc = 0x1C215Cu;
    SET_GPR_U32(ctx, 31, 0x1C2164u);
    ctx->pc = 0x1C2160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C215Cu;
    // 0x1c2160: 0x8fa600b4  lw          $a2, 0xB4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1298u, 0x1C215Cu, 0x1C2164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2164u;
label_1c2164:
    // 0x1c2164: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c2168:
    // 0x1c2168: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C2168u;
    {
        const bool branch_taken_0x1c2168 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2168u;
        // 0x1c216c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2168) {
            ctx->pc = 0x1C21F4u;
            goto label_1c21f4;
        }
    }
    ctx->pc = 0x1C2170u;
    // 0x1c2170: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1C2170u;
    SET_GPR_U32(ctx, 31, 0x1C2178u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1C2170u, 0x1C2178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2178u;
label_1c2178:
    // 0x1c2178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c217c: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C217Cu;
    {
        const bool branch_taken_0x1c217c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C217Cu;
        // 0x1c2180: 0x8fa300b4  lw          $v1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c217c) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C2184u;
    // 0x1c2184: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2184u;
    {
        const bool branch_taken_0x1c2184 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2184) {
            ctx->pc = 0x1C2188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2184u;
            // 0x1c2188: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C218Cu;
            goto label_1c218c;
        }
    }
    ctx->pc = 0x1C218Cu;
label_1c218c:
    // 0x1c218c: 0x2644ffff  addiu       $a0, $s2, -0x1
    ctx->pc = 0x1c218cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1c2190: 0x72001b  divu        $zero, $v1, $s2
    ctx->pc = 0x1c2190u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c2194: 0x1010  mfhi        $v0
    ctx->pc = 0x1c2194u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c2198: 0x10440016  beq         $v0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C2198u;
    {
        const bool branch_taken_0x1c2198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1C219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2198u;
        // 0x1c219c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2198) {
            ctx->pc = 0x1C21F4u;
            goto label_1c21f4;
        }
    }
    ctx->pc = 0x1C21A0u;
    // 0x1c21a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C21A0u;
    {
        const bool branch_taken_0x1c21a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c21a0) {
            ctx->pc = 0x1C21E8u;
            goto label_1c21e8;
        }
    }
    ctx->pc = 0x1C21A8u;
label_1c21a8:
    // 0x1c21a8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1c21a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1c21ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c21acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c21b0: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C21B0u;
    SET_GPR_U32(ctx, 31, 0x1C21B8u);
    ctx->pc = 0x1C21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C21B0u;
    // 0x1c21b4: 0x248439b0  addiu       $a0, $a0, 0x39B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C21B0u, 0x1C21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C21B8u;
label_1c21b8:
    // 0x1c21b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C21B8u;
    {
        const bool branch_taken_0x1c21b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21B8u;
        // 0x1c21bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21b8) {
            ctx->pc = 0x1C21D8u;
            goto label_1c21d8;
        }
    }
    ctx->pc = 0x1C21C0u;
    // 0x1c21c0: 0x8fa600b4  lw          $a2, 0xB4($sp)
    ctx->pc = 0x1c21c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1c21c4: 0x26a50b70  addiu       $a1, $s5, 0xB70
    ctx->pc = 0x1c21c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 2928));
    // 0x1c21c8: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x1c21c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c21cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C21CCu;
    SET_GPR_U32(ctx, 31, 0x1C21D4u);
    ctx->pc = 0x1C21D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C21CCu;
    // 0x1c21d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C21CCu, 0x1C21D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C21D4u;
label_1c21d4:
    // 0x1c21d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c21d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c21d8:
    // 0x1c21d8: 0xc070888  jal         func_1C2220
    ctx->pc = 0x1C21D8u;
    SET_GPR_U32(ctx, 31, 0x1C21E0u);
    ctx->pc = 0x1C21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C21D8u;
    // 0x1c21dc: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2220u, 0x1C21D8u, 0x1C21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C21E0u;
label_1c21e0:
    // 0x1c21e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C21E0u;
    {
        const bool branch_taken_0x1c21e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C21E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21E0u;
        // 0x1c21e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21e0) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C21E8u;
label_1c21e8:
    // 0x1c21e8: 0x1200ff79  beqz        $s0, . + 4 + (-0x87 << 2)
    ctx->pc = 0x1C21E8u;
    {
        const bool branch_taken_0x1c21e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C21ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21E8u;
        // 0x1c21ec: 0x27a400b4  addiu       $a0, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21e8) {
            ctx->pc = 0x1C1FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1fd0;
        }
    }
    ctx->pc = 0x1C21F0u;
label_1c21f0:
    // 0x1c21f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c21f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c21f4:
    // 0x1c21f4: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x1c21f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c21f8: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1c21f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c21fc: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x1c21fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c2200: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x1c2200u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c2204: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x1c2204u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c2208: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x1c2208u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c220c: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x1c220cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c2210: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x1c2210u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c2214: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1c2214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c2218: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2218u;
        // 0x1c221c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2220u;
}
