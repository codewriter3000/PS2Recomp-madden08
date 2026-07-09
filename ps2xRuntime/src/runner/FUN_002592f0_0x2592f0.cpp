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

// Function: FUN_002592f0
// Address: 0x2592f0 - 0x2594b0
void FUN_002592f0_0x2592f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002592f0_0x2592f0");
#endif

    switch (ctx->pc) {
        case 0x259330u: goto label_259330;
        case 0x25935cu: goto label_25935c;
        case 0x259374u: goto label_259374;
        case 0x2593b8u: goto label_2593b8;
        case 0x2593d4u: goto label_2593d4;
        case 0x25944cu: goto label_25944c;
        case 0x259454u: goto label_259454;
        case 0x25947cu: goto label_25947c;
        case 0x25948cu: goto label_25948c;
        default: break;
    }

    ctx->pc = 0x2592f0u;

    // 0x2592f0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2592f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2592f4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2592f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2592f8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2592f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2592fc: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2592fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x259300: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259304: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x259304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x259308: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x259308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25930c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x25930cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x259310: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x259310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259314: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x259314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x259318: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x259318u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25931c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x25931cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x259320: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x259320u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259324: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x259324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x259328: 0xc096420  jal         func_259080
    ctx->pc = 0x259328u;
    SET_GPR_U32(ctx, 31, 0x259330u);
    ctx->pc = 0x25932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259328u;
    // 0x25932c: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259080u, 0x259328u, 0x259330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259330u;
label_259330:
    // 0x259330: 0x2229823  subu        $s3, $s1, $v0
    ctx->pc = 0x259330u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x259334: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x259334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x259338: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x259338u;
    {
        const bool branch_taken_0x259338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259338u;
        // 0x25933c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259338) {
            ctx->pc = 0x259364u;
            goto label_259364;
        }
    }
    ctx->pc = 0x259340u;
    // 0x259340: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x259340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x259344: 0x8c422eb8  lw          $v0, 0x2EB8($v0)
    ctx->pc = 0x259344u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912EB8u));
    // 0x259348: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x259348u;
    {
        const bool branch_taken_0x259348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259348u;
        // 0x25934c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259348) {
            ctx->pc = 0x259368u;
            goto label_259368;
        }
    }
    ctx->pc = 0x259350u;
    // 0x259350: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x259350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259354: 0xc0964a6  jal         func_259298
    ctx->pc = 0x259354u;
    SET_GPR_U32(ctx, 31, 0x25935Cu);
    ctx->pc = 0x259358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259354u;
    // 0x259358: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259298u, 0x259354u, 0x25935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25935Cu;
label_25935c:
    // 0x25935c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x25935Cu;
    {
        const bool branch_taken_0x25935c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25935Cu;
        // 0x259360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25935c) {
            ctx->pc = 0x259480u;
            goto label_259480;
        }
    }
    ctx->pc = 0x259364u;
label_259364:
    // 0x259364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_259368:
    // 0x259368: 0x24a558b0  addiu       $a1, $a1, 0x58B0
    ctx->pc = 0x259368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22704));
    // 0x25936c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25936Cu;
    SET_GPR_U32(ctx, 31, 0x259374u);
    ctx->pc = 0x259370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25936Cu;
    // 0x259370: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25936Cu, 0x259374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259374u;
label_259374:
    // 0x259374: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x259374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x259378: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x259378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x25937c: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x25937cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x259380: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x259380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x259384: 0x244274a0  addiu       $v0, $v0, 0x74A0
    ctx->pc = 0x259384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29856));
    // 0x259388: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x259388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x25938c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25938cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x259390: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x259390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x259394: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x259394u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x259398: 0x16250005  bne         $s1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x259398u;
    {
        const bool branch_taken_0x259398 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x25939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259398u;
        // 0x25939c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259398) {
            ctx->pc = 0x2593B0u;
            goto label_2593b0;
        }
    }
    ctx->pc = 0x2593A0u;
    // 0x2593a0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2593a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2593a4: 0x944323c8  lhu         $v1, 0x23C8($v0)
    ctx->pc = 0x2593a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x1523C8u));
    // 0x2593a8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2593A8u;
    {
        const bool branch_taken_0x2593a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2593ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593A8u;
        // 0x2593ac: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593a8) {
            ctx->pc = 0x25947Cu;
            goto label_25947c;
        }
    }
    ctx->pc = 0x2593B0u;
label_2593b0:
    // 0x2593b0: 0xc1a1442  jal         func_685108
    ctx->pc = 0x2593B0u;
    SET_GPR_U32(ctx, 31, 0x2593B8u);
    ctx->pc = 0x2593B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2593B0u;
    // 0x2593b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x2593B0u, 0x2593B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2593B8u;
label_2593b8:
    // 0x2593b8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2593b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2593bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2593bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593c0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2593c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2593c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2593c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2593c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2593cc: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x2593CCu;
    SET_GPR_U32(ctx, 31, 0x2593D4u);
    ctx->pc = 0x2593D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2593CCu;
    // 0x2593d0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x2593CCu, 0x2593D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2593D4u;
label_2593d4:
    // 0x2593d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2593d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2593d8: 0x0  nop
    ctx->pc = 0x2593d8u;
    // NOP
    // 0x2593dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2593dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2593e0: 0x3c026373  lui         $v0, 0x6373
    ctx->pc = 0x2593e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25459 << 16));
    // 0x2593e4: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x2593e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x2593e8: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2593E8u;
    {
        const bool branch_taken_0x2593e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2593ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593E8u;
        // 0x2593ec: 0x3c026172  lui         $v0, 0x6172 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24946 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593e8) {
            ctx->pc = 0x259438u;
            goto label_259438;
        }
    }
    ctx->pc = 0x2593F0u;
    // 0x2593f0: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x2593f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x2593f4: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2593F4u;
    {
        const bool branch_taken_0x2593f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2593F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2593F4u;
        // 0x2593f8: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2593f4) {
            ctx->pc = 0x259438u;
            goto label_259438;
        }
    }
    ctx->pc = 0x2593FCu;
    // 0x2593fc: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x2593fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x259400: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x259400u;
    {
        const bool branch_taken_0x259400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x259404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259400u;
        // 0x259404: 0x3c027270  lui         $v0, 0x7270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29296 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259400) {
            ctx->pc = 0x259438u;
            goto label_259438;
        }
    }
    ctx->pc = 0x259408u;
    // 0x259408: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x259408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x25940c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x25940Cu;
    {
        const bool branch_taken_0x25940c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x259410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25940Cu;
        // 0x259410: 0x3c026e75  lui         $v0, 0x6E75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28277 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25940c) {
            ctx->pc = 0x259438u;
            goto label_259438;
        }
    }
    ctx->pc = 0x259414u;
    // 0x259414: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x259414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x259418: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x259418u;
    {
        const bool branch_taken_0x259418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259418u;
        // 0x25941c: 0x3c02616b  lui         $v0, 0x616B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24939 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259418) {
            ctx->pc = 0x259438u;
            goto label_259438;
        }
    }
    ctx->pc = 0x259420u;
    // 0x259420: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x259420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x259424: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259424u;
    {
        const bool branch_taken_0x259424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x259428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259424u;
        // 0x259428: 0x3c026170  lui         $v0, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259424) {
            ctx->pc = 0x259438u;
            goto label_259438;
        }
    }
    ctx->pc = 0x25942Cu;
    // 0x25942c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x25942cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x259430: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x259430u;
    {
        const bool branch_taken_0x259430 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x259430) {
            ctx->pc = 0x25944Cu;
            goto label_25944c;
        }
    }
    ctx->pc = 0x259438u;
label_259438:
    // 0x259438: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x259438u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x25943c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x25943cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x259440: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x259440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259444: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x259444u;
    SET_GPR_U32(ctx, 31, 0x25944Cu);
    ctx->pc = 0x259448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259444u;
    // 0x259448: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x259444u, 0x25944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25944Cu;
label_25944c:
    // 0x25944c: 0xc1a12ee  jal         func_684BB8
    ctx->pc = 0x25944Cu;
    SET_GPR_U32(ctx, 31, 0x259454u);
    ctx->pc = 0x684BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BB8u, 0x25944Cu, 0x259454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259454u;
label_259454:
    // 0x259454: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x259454u;
    {
        const bool branch_taken_0x259454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259454u;
        // 0x259458: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259454) {
            ctx->pc = 0x259464u;
            goto label_259464;
        }
    }
    ctx->pc = 0x25945Cu;
    // 0x25945c: 0x8c43bea8  lw          $v1, -0x4158($v0)
    ctx->pc = 0x25945cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950568)));
    // 0x259460: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x259460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_259464:
    // 0x259464: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x259464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x259468: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x259468u;
    {
        const bool branch_taken_0x259468 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x25946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259468u;
        // 0x25946c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259468) {
            ctx->pc = 0x259480u;
            goto label_259480;
        }
    }
    ctx->pc = 0x259470u;
    // 0x259470: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x259470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x259474: 0xc096492  jal         func_259248
    ctx->pc = 0x259474u;
    SET_GPR_U32(ctx, 31, 0x25947Cu);
    ctx->pc = 0x259478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259474u;
    // 0x259478: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259248u, 0x259474u, 0x25947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25947Cu;
label_25947c:
    // 0x25947c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25947cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_259480:
    // 0x259480: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x259480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259484: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259484u;
    SET_GPR_U32(ctx, 31, 0x25948Cu);
    ctx->pc = 0x259488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259484u;
    // 0x259488: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259484u, 0x25948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25948Cu;
label_25948c:
    // 0x25948c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x25948cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x259490: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x259490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x259494: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x259494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x259498: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x259498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x25949c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x25949cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2594a0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2594a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2594a4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2594a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2594a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2594A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2594ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594A8u;
        // 0x2594ac: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2594A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2594B0u;
}
