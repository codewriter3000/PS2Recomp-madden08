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

// Function: FUN_005342a0
// Address: 0x5342a0 - 0x534468
void FUN_005342a0_0x5342a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005342a0_0x5342a0");
#endif

    switch (ctx->pc) {
        case 0x5342d8u: goto label_5342d8;
        case 0x5342f8u: goto label_5342f8;
        case 0x53430cu: goto label_53430c;
        case 0x534328u: goto label_534328;
        case 0x534338u: goto label_534338;
        case 0x534348u: goto label_534348;
        case 0x534358u: goto label_534358;
        case 0x53436cu: goto label_53436c;
        case 0x53438cu: goto label_53438c;
        case 0x5343e8u: goto label_5343e8;
        case 0x534424u: goto label_534424;
        case 0x534440u: goto label_534440;
        case 0x534448u: goto label_534448;
        default: break;
    }

    ctx->pc = 0x5342a0u;

    // 0x5342a0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x5342a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x5342a4: 0x24060140  addiu       $a2, $zero, 0x140
    ctx->pc = 0x5342a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x5342a8: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x5342a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x5342ac: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x5342acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x5342b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5342b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5342b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5342b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5342b8: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x5342b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x5342bc: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x5342bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x5342c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5342c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5342c4: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x5342c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x5342c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5342c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5342cc: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x5342ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x5342d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5342D0u;
    SET_GPR_U32(ctx, 31, 0x5342D8u);
    ctx->pc = 0x5342D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5342D0u;
    // 0x5342d4: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5342D0u, 0x5342D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5342D8u;
label_5342d8:
    // 0x5342d8: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x5342D8u;
    {
        const bool branch_taken_0x5342d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5342DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5342D8u;
        // 0x5342dc: 0xa3b40005  sb          $s4, 0x5($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5342d8) {
            ctx->pc = 0x534328u;
            goto label_534328;
        }
    }
    ctx->pc = 0x5342E0u;
    // 0x5342e0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5342e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5342e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5342e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5342e8: 0x2484bc88  addiu       $a0, $a0, -0x4378
    ctx->pc = 0x5342e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950024));
    // 0x5342ec: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x5342ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5342f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5342F0u;
    SET_GPR_U32(ctx, 31, 0x5342F8u);
    ctx->pc = 0x5342F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5342F0u;
    // 0x5342f4: 0x3c110092  lui         $s1, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5342F0u, 0x5342F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5342F8u;
label_5342f8:
    // 0x5342f8: 0x2630bb48  addiu       $s0, $s1, -0x44B8
    ctx->pc = 0x5342f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
    // 0x5342fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5342fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x534300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534304: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x534304u;
    SET_GPR_U32(ctx, 31, 0x53430Cu);
    ctx->pc = 0x534308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534304u;
    // 0x534308: 0x24060140  addiu       $a2, $zero, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x534304u, 0x53430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53430Cu;
label_53430c:
    // 0x53430c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x53430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x534310: 0xa2140005  sb          $s4, 0x5($s0)
    ctx->pc = 0x534310u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 20));
    // 0x534314: 0xa623bb48  sh          $v1, -0x44B8($s1)
    ctx->pc = 0x534314u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4294949704), (uint16_t)GPR_U32(ctx, 3));
    // 0x534318: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x534318u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x53431c: 0xa2140004  sb          $s4, 0x4($s0)
    ctx->pc = 0x53431cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 20));
    // 0x534320: 0xc14d072  jal         func_5341C8
    ctx->pc = 0x534320u;
    SET_GPR_U32(ctx, 31, 0x534328u);
    ctx->pc = 0x534324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534320u;
    // 0x534324: 0xa2600fbc  sb          $zero, 0xFBC($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 4028), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5341C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5341C8u, 0x534320u, 0x534328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534328u;
label_534328:
    // 0x534328: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x534328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53432c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x53432cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534330: 0xc14c9ba  jal         func_5326E8
    ctx->pc = 0x534330u;
    SET_GPR_U32(ctx, 31, 0x534338u);
    ctx->pc = 0x534334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534330u;
    // 0x534334: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5326E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5326E8u, 0x534330u, 0x534338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534338u;
label_534338:
    // 0x534338: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x534338u;
    {
        const bool branch_taken_0x534338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534338u;
        // 0x53433c: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534338) {
            ctx->pc = 0x53444Cu;
            goto label_53444c;
        }
    }
    ctx->pc = 0x534340u;
    // 0x534340: 0xc14cfda  jal         func_533F68
    ctx->pc = 0x534340u;
    SET_GPR_U32(ctx, 31, 0x534348u);
    ctx->pc = 0x534344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534340u;
    // 0x534344: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x533F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x533F68u, 0x534340u, 0x534348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534348u;
label_534348:
    // 0x534348: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x534348u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x53434c: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x53434cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x534350: 0xc14d800  jal         func_536000
    ctx->pc = 0x534350u;
    SET_GPR_U32(ctx, 31, 0x534358u);
    ctx->pc = 0x534354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534350u;
    // 0x534354: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x536000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x536000u, 0x534350u, 0x534358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534358u;
label_534358:
    // 0x534358: 0xa7a20060  sh          $v0, 0x60($sp)
    ctx->pc = 0x534358u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x53435c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x53435cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534360: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x534360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534364: 0xc14ca08  jal         func_532820
    ctx->pc = 0x534364u;
    SET_GPR_U32(ctx, 31, 0x53436Cu);
    ctx->pc = 0x534368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534364u;
    // 0x534368: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532820u, 0x534364u, 0x53436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53436Cu;
label_53436c:
    // 0x53436c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x53436cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x534370: 0xa6600fa8  sh          $zero, 0xFA8($s3)
    ctx->pc = 0x534370u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4008), (uint16_t)GPR_U32(ctx, 0));
    // 0x534374: 0x2444bb48  addiu       $a0, $v0, -0x44B8
    ctx->pc = 0x534374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949704));
    // 0x534378: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x534378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x53437c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x53437Cu;
    {
        const bool branch_taken_0x53437c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53437Cu;
        // 0x534380: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53437c) {
            ctx->pc = 0x5343E0u;
            goto label_5343e0;
        }
    }
    ctx->pc = 0x534384u;
    // 0x534384: 0x2e4500f1  sltiu       $a1, $s2, 0xF1
    ctx->pc = 0x534384u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)241) ? 1 : 0);
    // 0x534388: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x534388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_53438c:
    // 0x53438c: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x53438cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x534390: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x534390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x534394: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x534394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x534398: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x534398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x53439c: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x53439cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5343a0: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x5343a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5343a4: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x5343a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5343a8: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x5343a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5343ac: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x5343acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343b0: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x5343b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343b4: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x5343b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343b8: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x5343b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343bc: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x5343bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343c0: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x5343c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343c4: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x5343c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343c8: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x5343c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5343cc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5343ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5343d0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5343D0u;
    {
        const bool branch_taken_0x5343d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5343D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5343D0u;
        // 0x5343d4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5343d0) {
            ctx->pc = 0x53438Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53438c;
        }
    }
    ctx->pc = 0x5343D8u;
    // 0x5343d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5343D8u;
    {
        const bool branch_taken_0x5343d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5343d8) {
            ctx->pc = 0x534414u;
            goto label_534414;
        }
    }
    ctx->pc = 0x5343E0u;
label_5343e0:
    // 0x5343e0: 0x2e4500f1  sltiu       $a1, $s2, 0xF1
    ctx->pc = 0x5343e0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)241) ? 1 : 0);
    // 0x5343e4: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x5343e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_5343e8:
    // 0x5343e8: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x5343e8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5343ec: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x5343ecu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5343f0: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x5343f0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5343f4: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x5343f4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5343f8: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x5343f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x5343fc: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x5343fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x534400: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x534400u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x534404: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x534404u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x534408: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x534408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x53440c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x53440Cu;
    {
        const bool branch_taken_0x53440c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x534410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53440Cu;
        // 0x534410: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53440c) {
            ctx->pc = 0x5343E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5343e8;
        }
    }
    ctx->pc = 0x534414u;
label_534414:
    // 0x534414: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x534414u;
    {
        const bool branch_taken_0x534414 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x534414) {
            ctx->pc = 0x534440u;
            goto label_534440;
        }
    }
    ctx->pc = 0x53441Cu;
    // 0x53441c: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x53441Cu;
    SET_GPR_U32(ctx, 31, 0x534424u);
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x53441Cu, 0x534424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534424u;
label_534424:
    // 0x534424: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x534424u;
    {
        const bool branch_taken_0x534424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534424u;
        // 0x534428: 0x97a20060  lhu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534424) {
            ctx->pc = 0x534440u;
            goto label_534440;
        }
    }
    ctx->pc = 0x53442Cu;
    // 0x53442c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x53442cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x534430: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x534430u;
    {
        const bool branch_taken_0x534430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x534430) {
            ctx->pc = 0x534440u;
            goto label_534440;
        }
    }
    ctx->pc = 0x534438u;
    // 0x534438: 0xc1bdeaa  jal         func_6F7AA8
    ctx->pc = 0x534438u;
    SET_GPR_U32(ctx, 31, 0x534440u);
    ctx->pc = 0x6F7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7AA8u, 0x534438u, 0x534440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534440u;
label_534440:
    // 0x534440: 0xc14c5b6  jal         func_5316D8
    ctx->pc = 0x534440u;
    SET_GPR_U32(ctx, 31, 0x534448u);
    ctx->pc = 0x5316D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5316D8u, 0x534440u, 0x534448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534448u;
label_534448:
    // 0x534448: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x534448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_53444c:
    // 0x53444c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x53444cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x534450: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x534450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x534454: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x534454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x534458: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x534458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x53445c: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x53445cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x534460: 0x3e00008  jr          $ra
    ctx->pc = 0x534460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534460u;
        // 0x534464: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534468u;
}
