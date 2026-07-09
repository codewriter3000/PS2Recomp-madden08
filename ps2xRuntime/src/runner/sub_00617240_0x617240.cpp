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

// Function: sub_00617240
// Address: 0x617240 - 0x617640
void sub_00617240_0x617240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617240_0x617240");
#endif

    switch (ctx->pc) {
        case 0x617258u: goto label_617258;
        case 0x6172e4u: goto label_6172e4;
        case 0x61737cu: goto label_61737c;
        case 0x61740cu: goto label_61740c;
        case 0x617430u: goto label_617430;
        case 0x617440u: goto label_617440;
        case 0x617450u: goto label_617450;
        case 0x61745cu: goto label_61745c;
        case 0x61747cu: goto label_61747c;
        case 0x617498u: goto label_617498;
        case 0x617554u: goto label_617554;
        case 0x6175e8u: goto label_6175e8;
        default: break;
    }

    ctx->pc = 0x617240u;

    // 0x617240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x617240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x617244: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x617244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617248: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x617248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61724c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61724cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617250: 0xc1853a4  jal         func_614E90
    ctx->pc = 0x617250u;
    SET_GPR_U32(ctx, 31, 0x617258u);
    ctx->pc = 0x617254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617250u;
    // 0x617254: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614E90u, 0x617250u, 0x617258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617258u;
label_617258:
    // 0x617258: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x617258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61725c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61725cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x617260: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x617260u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x617264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x617268: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x617268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x61726c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x61726cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x617270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x617270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x617274: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x617274u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x617278: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x617278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x61727c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61727cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x617280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617284: 0x3e00008  jr          $ra
    ctx->pc = 0x617284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617284u;
        // 0x617288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61728Cu;
    // 0x61728c: 0x0  nop
    ctx->pc = 0x61728cu;
    // NOP
    // 0x617290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x617290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x617294: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x617294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x617298: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x617298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61729c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x61729cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6172a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6172a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6172a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6172a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6172a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6172a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6172ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6172acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6172b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6172b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6172b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6172b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6172b8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6172B8u;
    {
        const bool branch_taken_0x6172b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6172BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6172B8u;
        // 0x6172bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6172b8) {
            ctx->pc = 0x6172E8u;
            goto label_6172e8;
        }
    }
    ctx->pc = 0x6172C0u;
    // 0x6172c0: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x6172c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x6172c4: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x6172c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6172c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6172c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6172cc: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6172CCu;
    {
        const bool branch_taken_0x6172cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x6172cc) {
            ctx->pc = 0x6172DCu;
            goto label_6172dc;
        }
    }
    ctx->pc = 0x6172D4u;
    // 0x6172d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6172D4u;
    {
        const bool branch_taken_0x6172d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6172D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6172D4u;
        // 0x6172d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6172d4) {
            ctx->pc = 0x6172E8u;
            goto label_6172e8;
        }
    }
    ctx->pc = 0x6172DCu;
label_6172dc:
    // 0x6172dc: 0xc1853d2  jal         func_614F48
    ctx->pc = 0x6172DCu;
    SET_GPR_U32(ctx, 31, 0x6172E4u);
    ctx->pc = 0x6172E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6172DCu;
    // 0x6172e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614F48u, 0x6172DCu, 0x6172E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6172E4u;
label_6172e4:
    // 0x6172e4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6172e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_6172e8:
    // 0x6172e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6172e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6172ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6172ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6172f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6172f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6172f4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x6172f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x6172f8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6172f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6172fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6172fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617300: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617304: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x617304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x617308: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x617308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x61730c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x61730cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617310: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x617310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x617314: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x617314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x617318: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x617318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61731c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61731cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x617320: 0x3e00008  jr          $ra
    ctx->pc = 0x617320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617320u;
        // 0x617324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617328u;
    // 0x617328: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x617328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61732c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x61732cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x617330: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x617330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x617334: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x617334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x617338: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x617338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61733c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61733cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617340: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x617340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x617344: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x617344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61734c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x61734cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617350: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x617350u;
    {
        const bool branch_taken_0x617350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x617354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617350u;
        // 0x617354: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617350) {
            ctx->pc = 0x617380u;
            goto label_617380;
        }
    }
    ctx->pc = 0x617358u;
    // 0x617358: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x617358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x61735c: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x61735cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x617360: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x617360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x617364: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x617364u;
    {
        const bool branch_taken_0x617364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x617368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617364u;
        // 0x617368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617364) {
            ctx->pc = 0x617374u;
            goto label_617374;
        }
    }
    ctx->pc = 0x61736Cu;
    // 0x61736c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61736Cu;
    {
        const bool branch_taken_0x61736c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61736Cu;
        // 0x617370: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61736c) {
            ctx->pc = 0x617380u;
            goto label_617380;
        }
    }
    ctx->pc = 0x617374u;
label_617374:
    // 0x617374: 0xc1853a4  jal         func_614E90
    ctx->pc = 0x617374u;
    SET_GPR_U32(ctx, 31, 0x61737Cu);
    ctx->pc = 0x617378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617374u;
    // 0x617378: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614E90u, 0x617374u, 0x61737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61737Cu;
label_61737c:
    // 0x61737c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x61737cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_617380:
    // 0x617380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x617380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x617384: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x617384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x617388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x617388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61738c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x61738cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x617390: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x617390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617398: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x61739c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61739cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6173a0: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x6173a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x6173a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6173a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6173a8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x6173a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x6173ac: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x6173acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x6173b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6173b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6173b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6173b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6173b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6173B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6173BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6173B8u;
        // 0x6173bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6173B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6173C0u;
    // 0x6173c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6173c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6173c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6173c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6173c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6173c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6173cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6173ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6173d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6173d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6173d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6173d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6173d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6173d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6173dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6173dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6173e0: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x6173e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x6173e4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x6173e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6173e8: 0x8e230460  lw          $v1, 0x460($s1)
    ctx->pc = 0x6173e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1120)));
    // 0x6173ec: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6173ECu;
    {
        const bool branch_taken_0x6173ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6173F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6173ECu;
        // 0x6173f0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6173ec) {
            ctx->pc = 0x6174C0u;
            goto label_6174c0;
        }
    }
    ctx->pc = 0x6173F4u;
    // 0x6173f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6173f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6173f8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6173f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6173fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6173fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617400: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x617400u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x617404: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x617404u;
    SET_GPR_U32(ctx, 31, 0x61740Cu);
    ctx->pc = 0x617408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617404u;
    // 0x617408: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x617404u, 0x61740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61740Cu;
label_61740c:
    // 0x61740c: 0x86220468  lh          $v0, 0x468($s1)
    ctx->pc = 0x61740cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x617410: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x617410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x617414: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x617414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x617418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x617418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61741c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x61741cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x617420: 0x0  nop
    ctx->pc = 0x617420u;
    // NOP
    // 0x617424: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x617424u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x617428: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x617428u;
    SET_GPR_U32(ctx, 31, 0x617430u);
    ctx->pc = 0x61742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617428u;
    // 0x61742c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x617428u, 0x617430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617430u;
label_617430:
    // 0x617430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x617430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617434: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x617434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617438: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x617438u;
    SET_GPR_U32(ctx, 31, 0x617440u);
    ctx->pc = 0x61743Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617438u;
    // 0x61743c: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x617438u, 0x617440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617440u;
label_617440:
    // 0x617440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x617440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617444: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x617444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617448: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x617448u;
    SET_GPR_U32(ctx, 31, 0x617450u);
    ctx->pc = 0x61744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617448u;
    // 0x61744c: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x617448u, 0x617450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617450u;
label_617450:
    // 0x617450: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x617450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x617454: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x617454u;
    SET_GPR_U32(ctx, 31, 0x61745Cu);
    ctx->pc = 0x617458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617454u;
    // 0x617458: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x617454u, 0x61745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61745Cu;
label_61745c:
    // 0x61745c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x61745cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x617460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x617460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617464: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x617464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x617468: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x617468u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x61746c: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x61746cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x617470: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x617470u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x617474: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x617474u;
    SET_GPR_U32(ctx, 31, 0x61747Cu);
    ctx->pc = 0x617478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617474u;
    // 0x617478: 0xae300460  sw          $s0, 0x460($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1120), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x617474u, 0x61747Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61747Cu;
label_61747c:
    // 0x61747c: 0x86220468  lh          $v0, 0x468($s1)
    ctx->pc = 0x61747cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x617480: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x617480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617484: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x617484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x617488: 0x0  nop
    ctx->pc = 0x617488u;
    // NOP
    // 0x61748c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61748cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x617490: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x617490u;
    SET_GPR_U32(ctx, 31, 0x617498u);
    ctx->pc = 0x617494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617490u;
    // 0x617494: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x617490u, 0x617498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617498u;
label_617498:
    // 0x617498: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x617498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x61749c: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x61749cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x6174a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6174a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6174a4: 0x0  nop
    ctx->pc = 0x6174a4u;
    // NOP
    // 0x6174a8: 0x0  nop
    ctx->pc = 0x6174a8u;
    // NOP
    // 0x6174ac: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x6174acu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x6174b0: 0x46150029  min.s       $f0, $f0, $f21
    ctx->pc = 0x6174b0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[21]);
    // 0x6174b4: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x6174b4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x6174b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6174B8u;
    {
        const bool branch_taken_0x6174b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6174BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6174B8u;
        // 0x6174bc: 0xe6200464  swc1        $f0, 0x464($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 1124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6174b8) {
            ctx->pc = 0x6174C4u;
            goto label_6174c4;
        }
    }
    ctx->pc = 0x6174C0u;
label_6174c0:
    // 0x6174c0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x6174c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6174c4:
    // 0x6174c4: 0xc6200464  lwc1        $f0, 0x464($s1)
    ctx->pc = 0x6174c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6174c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6174c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6174cc: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x6174ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x6174d0: 0xae30020c  sw          $s0, 0x20C($s1)
    ctx->pc = 0x6174d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 16));
    // 0x6174d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6174d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6174d8: 0xae300210  sw          $s0, 0x210($s1)
    ctx->pc = 0x6174d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 16));
    // 0x6174dc: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x6174dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x6174e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6174e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6174e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6174e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6174e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6174e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6174ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6174ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6174f0: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x6174f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6174f4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6174f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6174f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6174F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6174FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6174F8u;
        // 0x6174fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6174F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617500u;
    // 0x617500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x617500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x617504: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x617504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x617508: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x617508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61750c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x61750cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x617510: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x617510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x617514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x617514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617518: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x617518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x61751c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x61751cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x617520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x617524: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617528: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x617528u;
    {
        const bool branch_taken_0x617528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x61752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617528u;
        // 0x61752c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617528) {
            ctx->pc = 0x617558u;
            goto label_617558;
        }
    }
    ctx->pc = 0x617530u;
    // 0x617530: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x617530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x617534: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x617534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x617538: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x617538u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61753c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61753Cu;
    {
        const bool branch_taken_0x61753c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x61753c) {
            ctx->pc = 0x61754Cu;
            goto label_61754c;
        }
    }
    ctx->pc = 0x617544u;
    // 0x617544: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x617544u;
    {
        const bool branch_taken_0x617544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617544u;
        // 0x617548: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617544) {
            ctx->pc = 0x617558u;
            goto label_617558;
        }
    }
    ctx->pc = 0x61754Cu;
label_61754c:
    // 0x61754c: 0xc1853fa  jal         func_614FE8
    ctx->pc = 0x61754Cu;
    SET_GPR_U32(ctx, 31, 0x617554u);
    ctx->pc = 0x617550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61754Cu;
    // 0x617550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614FE8u, 0x61754Cu, 0x617554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617554u;
label_617554:
    // 0x617554: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x617554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_617558:
    // 0x617558: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x617558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x61755c: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x61755cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x617560: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x617560u;
    {
        const bool branch_taken_0x617560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x617564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617560u;
        // 0x617564: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617560) {
            ctx->pc = 0x61756Cu;
            goto label_61756c;
        }
    }
    ctx->pc = 0x617568u;
    // 0x617568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x617568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61756c:
    // 0x61756c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x61756cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x617570: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x617570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617574: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x617574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x617578: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x617578u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x61757c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61757cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x617580: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617584: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x617584u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x617588: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x617588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x61758c: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x61758cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x617590: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x617590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x617594: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x617594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x617598: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x617598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61759c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61759cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6175a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6175A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6175A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175A0u;
        // 0x6175a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6175A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6175A8u;
    // 0x6175a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6175a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6175ac: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6175acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6175b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6175b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6175b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6175b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6175b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6175b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6175bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6175bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6175c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6175c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6175c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6175c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6175c8: 0x8ca4031c  lw          $a0, 0x31C($a1)
    ctx->pc = 0x6175c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x6175cc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6175ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6175d0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6175D0u;
    {
        const bool branch_taken_0x6175d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6175D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175D0u;
        // 0x6175d4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6175d0) {
            ctx->pc = 0x6175E0u;
            goto label_6175e0;
        }
    }
    ctx->pc = 0x6175D8u;
    // 0x6175d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6175D8u;
    {
        const bool branch_taken_0x6175d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6175DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175D8u;
        // 0x6175dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6175d8) {
            ctx->pc = 0x6175ECu;
            goto label_6175ec;
        }
    }
    ctx->pc = 0x6175E0u;
label_6175e0:
    // 0x6175e0: 0xc1853fa  jal         func_614FE8
    ctx->pc = 0x6175E0u;
    SET_GPR_U32(ctx, 31, 0x6175E8u);
    ctx->pc = 0x6175E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6175E0u;
    // 0x6175e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x614FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614FE8u, 0x6175E0u, 0x6175E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6175E8u;
label_6175e8:
    // 0x6175e8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6175e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_6175ec:
    // 0x6175ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6175ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6175f0: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x6175f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x6175f4: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6175F4u;
    {
        const bool branch_taken_0x6175f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6175F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6175F4u;
        // 0x6175f8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6175f4) {
            ctx->pc = 0x617600u;
            goto label_617600;
        }
    }
    ctx->pc = 0x6175FCu;
    // 0x6175fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6175fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_617600:
    // 0x617600: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x617600u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x617604: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x617604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617608: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x617608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61760c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61760cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x617610: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x617610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x617614: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x617614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x617618: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x617618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x61761c: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x61761cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x617620: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x617620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x617624: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x617624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x617628: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x617628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61762c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61762cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x617630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617634: 0x3e00008  jr          $ra
    ctx->pc = 0x617634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x617638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617634u;
        // 0x617638: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61763Cu;
    // 0x61763c: 0x0  nop
    ctx->pc = 0x61763cu;
    // NOP
}
