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

// Function: sub_0064F258
// Address: 0x64f258 - 0x64f498
void sub_0064F258_0x64f258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064F258_0x64f258");
#endif

    switch (ctx->pc) {
        case 0x64f2ccu: goto label_64f2cc;
        case 0x64f2e0u: goto label_64f2e0;
        case 0x64f304u: goto label_64f304;
        case 0x64f31cu: goto label_64f31c;
        case 0x64f33cu: goto label_64f33c;
        case 0x64f344u: goto label_64f344;
        case 0x64f364u: goto label_64f364;
        case 0x64f3acu: goto label_64f3ac;
        case 0x64f3c8u: goto label_64f3c8;
        case 0x64f3e8u: goto label_64f3e8;
        case 0x64f3f0u: goto label_64f3f0;
        case 0x64f45cu: goto label_64f45c;
        case 0x64f468u: goto label_64f468;
        default: break;
    }

    ctx->pc = 0x64f258u;

    // 0x64f258: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x64f258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x64f25c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x64f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x64f260: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x64f260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x64f264: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x64f264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x64f268: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x64f268u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x64f26c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x64f26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x64f270: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x64f270u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x64f274: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x64f274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x64f278: 0x24127fff  addiu       $s2, $zero, 0x7FFF
    ctx->pc = 0x64f278u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x64f27c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x64f27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x64f280: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x64f280u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f284: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x64f284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x64f288: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x64f288u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f28c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x64f28cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f290: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x64f290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x64f294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x64f294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64f298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f29c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x64f29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x64f2a0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x64f2a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f2a4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x64f2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x64f2a8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x64f2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x64f2ac: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x64f2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    // 0x64f2b0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x64f2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x64f2b4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x64f2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x64f2b8: 0xafb20024  sw          $s2, 0x24($sp)
    ctx->pc = 0x64f2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 18));
    // 0x64f2bc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x64f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x64f2c0: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x64f2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x64f2c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x64F2C4u;
    SET_GPR_U32(ctx, 31, 0x64F2CCu);
    ctx->pc = 0x64F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F2C4u;
    // 0x64f2c8: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x64F2C4u, 0x64F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F2CCu;
label_64f2cc:
    // 0x64f2cc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x64f2ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x64f2d0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x64f2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x64f2d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x64f2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f2d8: 0xc193b44  jal         func_64ED10
    ctx->pc = 0x64F2D8u;
    SET_GPR_U32(ctx, 31, 0x64F2E0u);
    ctx->pc = 0x64F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F2D8u;
    // 0x64f2dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64ED10u, 0x64F2D8u, 0x64F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F2E0u;
label_64f2e0:
    // 0x64f2e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F2E0u;
    {
        const bool branch_taken_0x64f2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F2E0u;
        // 0x64f2e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f2e0) {
            ctx->pc = 0x64F2F0u;
            goto label_64f2f0;
        }
    }
    ctx->pc = 0x64F2E8u;
    // 0x64f2e8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x64F2E8u;
    {
        const bool branch_taken_0x64f2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F2E8u;
        // 0x64f2ec: 0xaeb20000  sw          $s2, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f2e8) {
            ctx->pc = 0x64F46Cu;
            goto label_64f46c;
        }
    }
    ctx->pc = 0x64F2F0u;
label_64f2f0:
    // 0x64f2f0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x64f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64f2f4: 0x10500017  beq         $v0, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x64F2F4u;
    {
        const bool branch_taken_0x64f2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x64F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F2F4u;
        // 0x64f2f8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f2f4) {
            ctx->pc = 0x64F354u;
            goto label_64f354;
        }
    }
    ctx->pc = 0x64F2FCu;
    // 0x64f2fc: 0xc193a82  jal         func_64EA08
    ctx->pc = 0x64F2FCu;
    SET_GPR_U32(ctx, 31, 0x64F304u);
    ctx->pc = 0x64F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F2FCu;
    // 0x64f300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64EA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64EA08u, 0x64F2FCu, 0x64F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F304u;
label_64f304:
    // 0x64f304: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x64f304u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64f308: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f30c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64f30cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f310: 0x24a57718  addiu       $a1, $a1, 0x7718
    ctx->pc = 0x64f310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30488));
    // 0x64f314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F314u;
    SET_GPR_U32(ctx, 31, 0x64F31Cu);
    ctx->pc = 0x64F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F314u;
    // 0x64f318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F314u, 0x64F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F31Cu;
label_64f31c:
    // 0x64f31c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f324: 0x24a57768  addiu       $a1, $a1, 0x7768
    ctx->pc = 0x64f324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30568));
    // 0x64f328: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64f328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f32c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x64f32cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x64f330: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x64f330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x64f334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F334u;
    SET_GPR_U32(ctx, 31, 0x64F33Cu);
    ctx->pc = 0x64F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F334u;
    // 0x64f338: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F334u, 0x64F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F33Cu;
label_64f33c:
    // 0x64f33c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64F33Cu;
    SET_GPR_U32(ctx, 31, 0x64F344u);
    ctx->pc = 0x64F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F33Cu;
    // 0x64f340: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64F33Cu, 0x64F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F344u;
label_64f344:
    // 0x64f344: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x64f344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x64f348: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x64f348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x64f34c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x64f34cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x64f350: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x64f350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_64f354:
    // 0x64f354: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x64f354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64f358: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x64f358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f35c: 0xc193bee  jal         func_64EFB8
    ctx->pc = 0x64F35Cu;
    SET_GPR_U32(ctx, 31, 0x64F364u);
    ctx->pc = 0x64F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F35Cu;
    // 0x64f360: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64EFB8u, 0x64F35Cu, 0x64F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F364u;
label_64f364:
    // 0x64f364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64f364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64f368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f36c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64F36Cu;
    {
        const bool branch_taken_0x64f36c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F36Cu;
        // 0x64f370: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f36c) {
            ctx->pc = 0x64F38Cu;
            goto label_64f38c;
        }
    }
    ctx->pc = 0x64F374u;
    // 0x64f374: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64F374u;
    {
        const bool branch_taken_0x64f374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64F378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F374u;
        // 0x64f378: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f374) {
            ctx->pc = 0x64F38Cu;
            goto label_64f38c;
        }
    }
    ctx->pc = 0x64F37Cu;
    // 0x64f37c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F37Cu;
    {
        const bool branch_taken_0x64f37c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F37Cu;
        // 0x64f380: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f37c) {
            ctx->pc = 0x64F38Cu;
            goto label_64f38c;
        }
    }
    ctx->pc = 0x64F384u;
    // 0x64f384: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x64F384u;
    {
        const bool branch_taken_0x64f384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x64f384) {
            ctx->pc = 0x64F390u;
            goto label_64f390;
        }
    }
    ctx->pc = 0x64F38Cu;
label_64f38c:
    // 0x64f38c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x64f38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64f390:
    // 0x64f390: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x64f390u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x64f394: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x64f394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64f398: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x64f398u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x64f39c: 0x10510019  beq         $v0, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x64F39Cu;
    {
        const bool branch_taken_0x64f39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x64F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F39Cu;
        // 0x64f3a0: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f39c) {
            ctx->pc = 0x64F404u;
            goto label_64f404;
        }
    }
    ctx->pc = 0x64F3A4u;
    // 0x64f3a4: 0xc193a82  jal         func_64EA08
    ctx->pc = 0x64F3A4u;
    SET_GPR_U32(ctx, 31, 0x64F3ACu);
    ctx->pc = 0x64F3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F3A4u;
    // 0x64f3a8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64EA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64EA08u, 0x64F3A4u, 0x64F3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F3ACu;
label_64f3ac:
    // 0x64f3ac: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x64f3acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64f3b0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f3b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64f3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f3b8: 0x24a57718  addiu       $a1, $a1, 0x7718
    ctx->pc = 0x64f3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30488));
    // 0x64f3bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f3c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F3C0u;
    SET_GPR_U32(ctx, 31, 0x64F3C8u);
    ctx->pc = 0x64F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F3C0u;
    // 0x64f3c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F3C0u, 0x64F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F3C8u;
label_64f3c8:
    // 0x64f3c8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64f3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64f3cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64f3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f3d0: 0x24a57768  addiu       $a1, $a1, 0x7768
    ctx->pc = 0x64f3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30568));
    // 0x64f3d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64f3d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64f3d8: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x64f3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x64f3dc: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x64f3dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x64f3e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64F3E0u;
    SET_GPR_U32(ctx, 31, 0x64F3E8u);
    ctx->pc = 0x64F3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F3E0u;
    // 0x64f3e4: 0x27a9002c  addiu       $t1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64F3E0u, 0x64F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F3E8u;
label_64f3e8:
    // 0x64f3e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64F3E8u;
    SET_GPR_U32(ctx, 31, 0x64F3F0u);
    ctx->pc = 0x64F3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F3E8u;
    // 0x64f3ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64F3E8u, 0x64F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F3F0u;
label_64f3f0:
    // 0x64f3f0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x64f3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x64f3f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x64f3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x64f3f8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x64f3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x64f3fc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x64f3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x64f400: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x64f400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_64f404:
    // 0x64f404: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x64f404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x64f408: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x64f408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x64f40c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64F40Cu;
    {
        const bool branch_taken_0x64f40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F40Cu;
        // 0x64f410: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f40c) {
            ctx->pc = 0x64F434u;
            goto label_64f434;
        }
    }
    ctx->pc = 0x64F414u;
    // 0x64f414: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F414u;
    {
        const bool branch_taken_0x64f414 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F414u;
        // 0x64f418: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f414) {
            ctx->pc = 0x64F424u;
            goto label_64f424;
        }
    }
    ctx->pc = 0x64F41Cu;
    // 0x64f41c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x64f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x64f420: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x64f420u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_64f424:
    // 0x64f424: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x64F424u;
    {
        const bool branch_taken_0x64f424 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F424u;
        // 0x64f428: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f424) {
            ctx->pc = 0x64F450u;
            goto label_64f450;
        }
    }
    ctx->pc = 0x64F42Cu;
    // 0x64f42c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x64F42Cu;
    {
        const bool branch_taken_0x64f42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F42Cu;
        // 0x64f430: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f42c) {
            ctx->pc = 0x64F450u;
            goto label_64f450;
        }
    }
    ctx->pc = 0x64F434u;
label_64f434:
    // 0x64f434: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x64f434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x64f438: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x64F438u;
    {
        const bool branch_taken_0x64f438 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x64F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F438u;
        // 0x64f43c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64f438) {
            ctx->pc = 0x64F448u;
            goto label_64f448;
        }
    }
    ctx->pc = 0x64F440u;
    // 0x64f440: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x64f440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x64f444: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x64f444u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_64f448:
    // 0x64f448: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x64F448u;
    {
        const bool branch_taken_0x64f448 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x64f448) {
            ctx->pc = 0x64F44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64F448u;
            // 0x64f44c: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64F450u;
            goto label_64f450;
        }
    }
    ctx->pc = 0x64F450u;
label_64f450:
    // 0x64f450: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x64f450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64f454: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x64F454u;
    SET_GPR_U32(ctx, 31, 0x64F45Cu);
    ctx->pc = 0x64F458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F454u;
    // 0x64f458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x64F454u, 0x64F45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F45Cu;
label_64f45c:
    // 0x64f45c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x64f45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64f460: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x64F460u;
    SET_GPR_U32(ctx, 31, 0x64F468u);
    ctx->pc = 0x64F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64F460u;
    // 0x64f464: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x64F460u, 0x64F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64F468u;
label_64f468:
    // 0x64f468: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64f468u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64f46c:
    // 0x64f46c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x64f46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64f470: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x64f470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64f474: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x64f474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x64f478: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x64f478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64f47c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x64f47cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x64f480: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x64f480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64f484: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x64f484u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64f488: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x64f488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64f48c: 0x3e00008  jr          $ra
    ctx->pc = 0x64F48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64F48Cu;
        // 0x64f490: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64F48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64F494u;
    // 0x64f494: 0x0  nop
    ctx->pc = 0x64f494u;
    // NOP
}
