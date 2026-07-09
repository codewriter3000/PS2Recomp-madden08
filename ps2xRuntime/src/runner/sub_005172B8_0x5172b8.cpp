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

// Function: sub_005172B8
// Address: 0x5172b8 - 0x517928
void sub_005172B8_0x5172b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005172B8_0x5172b8");
#endif

    switch (ctx->pc) {
        case 0x5172d8u: goto label_5172d8;
        case 0x5173d0u: goto label_5173d0;
        case 0x5173dcu: goto label_5173dc;
        case 0x517484u: goto label_517484;
        case 0x517490u: goto label_517490;
        case 0x5174e4u: goto label_5174e4;
        case 0x5174f8u: goto label_5174f8;
        case 0x517558u: goto label_517558;
        case 0x517564u: goto label_517564;
        case 0x51757cu: goto label_51757c;
        case 0x517590u: goto label_517590;
        case 0x51759cu: goto label_51759c;
        case 0x5175b0u: goto label_5175b0;
        case 0x5175c4u: goto label_5175c4;
        case 0x5175ecu: goto label_5175ec;
        case 0x51760cu: goto label_51760c;
        case 0x517620u: goto label_517620;
        case 0x517638u: goto label_517638;
        case 0x517640u: goto label_517640;
        case 0x517660u: goto label_517660;
        case 0x517668u: goto label_517668;
        case 0x517698u: goto label_517698;
        case 0x5176c8u: goto label_5176c8;
        case 0x517720u: goto label_517720;
        case 0x517730u: goto label_517730;
        case 0x517748u: goto label_517748;
        case 0x51775cu: goto label_51775c;
        case 0x517768u: goto label_517768;
        case 0x517774u: goto label_517774;
        case 0x5177c4u: goto label_5177c4;
        case 0x517818u: goto label_517818;
        case 0x517868u: goto label_517868;
        case 0x517884u: goto label_517884;
        case 0x5178a8u: goto label_5178a8;
        case 0x5178ecu: goto label_5178ec;
        default: break;
    }

    ctx->pc = 0x5172b8u;

    // 0x5172b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5172b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5172bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5172bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5172c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5172c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5172c4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5172c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5172c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5172c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5172cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5172ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5172d0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x5172D0u;
    SET_GPR_U32(ctx, 31, 0x5172D8u);
    ctx->pc = 0x5172D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5172D0u;
    // 0x5172d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x5172D0u, 0x5172D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5172D8u;
label_5172d8:
    // 0x5172d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5172d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5172dc: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5172DCu;
    {
        const bool branch_taken_0x5172dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5172E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5172DCu;
        // 0x5172e0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5172dc) {
            ctx->pc = 0x517324u;
            goto label_517324;
        }
    }
    ctx->pc = 0x5172E4u;
    // 0x5172e4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x5172e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x5172e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5172e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5172ec: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x5172ECu;
    {
        const bool branch_taken_0x5172ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5172F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5172ECu;
        // 0x5172f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5172ec) {
            ctx->pc = 0x517324u;
            goto label_517324;
        }
    }
    ctx->pc = 0x5172F4u;
    // 0x5172f4: 0x8ca30150  lw          $v1, 0x150($a1)
    ctx->pc = 0x5172f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 336)));
    // 0x5172f8: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5172F8u;
    {
        const bool branch_taken_0x5172f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5172FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5172F8u;
        // 0x5172fc: 0x24a40150  addiu       $a0, $a1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5172f8) {
            ctx->pc = 0x517324u;
            goto label_517324;
        }
    }
    ctx->pc = 0x517300u;
    // 0x517300: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x517300u;
    {
        const bool branch_taken_0x517300 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x517304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517300u;
        // 0x517304: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517300) {
            ctx->pc = 0x51730Cu;
            goto label_51730c;
        }
    }
    ctx->pc = 0x517308u;
    // 0x517308: 0xaca20150  sw          $v0, 0x150($a1)
    ctx->pc = 0x517308u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 336), GPR_U32(ctx, 2));
label_51730c:
    // 0x51730c: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x51730Cu;
    {
        const bool branch_taken_0x51730c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x51730c) {
            ctx->pc = 0x517310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51730Cu;
            // 0x517310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517334u;
            goto label_517334;
        }
    }
    ctx->pc = 0x517314u;
    // 0x517314: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x517314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x517318: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x517318u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x51731c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x51731Cu;
    {
        const bool branch_taken_0x51731c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51731Cu;
        // 0x517320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51731c) {
            ctx->pc = 0x517334u;
            goto label_517334;
        }
    }
    ctx->pc = 0x517324u;
label_517324:
    // 0x517324: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x517324u;
    {
        const bool branch_taken_0x517324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x517328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517324u;
        // 0x517328: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517324) {
            ctx->pc = 0x517330u;
            goto label_517330;
        }
    }
    ctx->pc = 0x51732Cu;
    // 0x51732c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x51732cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_517330:
    // 0x517330: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x517330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_517334:
    // 0x517334: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x517334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x517338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x517338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51733c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51733cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x517340: 0x3e00008  jr          $ra
    ctx->pc = 0x517340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517340u;
        // 0x517344: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x517348u;
    // 0x517348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x517348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51734c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x51734cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517350: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x517350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x517354: 0x24e601b0  addiu       $a2, $a3, 0x1B0
    ctx->pc = 0x517354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 432));
    // 0x517358: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x517358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51735c: 0x24f00150  addiu       $s0, $a3, 0x150
    ctx->pc = 0x51735cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 336));
    // 0x517360: 0xa4e00150  sh          $zero, 0x150($a3)
    ctx->pc = 0x517360u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x517364: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x517364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517368: 0x8ce3031c  lw          $v1, 0x31C($a3)
    ctx->pc = 0x517368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x51736c: 0x24e50154  addiu       $a1, $a3, 0x154
    ctx->pc = 0x51736cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 340));
    // 0x517370: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x517370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x517374: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x517374u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x517378: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51737c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x51737cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x517380: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x517380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x517384: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x517384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x517388: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x517388u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x51738c: 0x8ce3031c  lw          $v1, 0x31C($a3)
    ctx->pc = 0x51738cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x517390: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x517390u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x517394: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x517394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x517398: 0x0  nop
    ctx->pc = 0x517398u;
    // NOP
    // 0x51739c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51739cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5173a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5173a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5173a4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5173a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5173a8: 0x8ce2031c  lw          $v0, 0x31C($a3)
    ctx->pc = 0x5173a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x5173ac: 0x80430003  lb          $v1, 0x3($v0)
    ctx->pc = 0x5173acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x5173b0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5173b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5173b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5173b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5173b8: 0x0  nop
    ctx->pc = 0x5173b8u;
    // NOP
    // 0x5173bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5173bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5173c0: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5173c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5173c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5173c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5173c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5173C8u;
    SET_GPR_U32(ctx, 31, 0x5173D0u);
    ctx->pc = 0x5173CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5173C8u;
    // 0x5173cc: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5173C8u, 0x5173D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5173D0u;
label_5173d0:
    // 0x5173d0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5173d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5173d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5173D4u;
    SET_GPR_U32(ctx, 31, 0x5173DCu);
    ctx->pc = 0x5173D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5173D4u;
    // 0x5173d8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5173D4u, 0x5173DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5173DCu;
label_5173dc:
    // 0x5173dc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5173dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5173e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5173e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5173e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5173e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5173e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5173e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5173ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5173ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5173F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5173ECu;
        // 0x5173f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5173ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5173F4u;
    // 0x5173f4: 0x0  nop
    ctx->pc = 0x5173f4u;
    // NOP
    // 0x5173f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5173f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5173fc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5173fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517400: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x517400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x517404: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x517404u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x517408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51740c: 0x24f00150  addiu       $s0, $a3, 0x150
    ctx->pc = 0x51740cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 336));
    // 0x517410: 0xa4e00150  sh          $zero, 0x150($a3)
    ctx->pc = 0x517410u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x517414: 0x24e601b0  addiu       $a2, $a3, 0x1B0
    ctx->pc = 0x517414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 432));
    // 0x517418: 0x8ce3031c  lw          $v1, 0x31C($a3)
    ctx->pc = 0x517418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x51741c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517420: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x517420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x517424: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x517424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x517428: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51742c: 0x24e50154  addiu       $a1, $a3, 0x154
    ctx->pc = 0x51742cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 340));
    // 0x517430: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x517430u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x517434: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x517434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x517438: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x517438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51743c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x51743cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x517440: 0x8ce3031c  lw          $v1, 0x31C($a3)
    ctx->pc = 0x517440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x517444: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x517444u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x517448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x517448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51744c: 0x0  nop
    ctx->pc = 0x51744cu;
    // NOP
    // 0x517450: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x517450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x517454: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x517454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x517458: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x517458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51745c: 0x8ce2031c  lw          $v0, 0x31C($a3)
    ctx->pc = 0x51745cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x517460: 0x80430003  lb          $v1, 0x3($v0)
    ctx->pc = 0x517460u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x517464: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x517464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x517468: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x517468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51746c: 0x0  nop
    ctx->pc = 0x51746cu;
    // NOP
    // 0x517470: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x517470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x517474: 0xa2080014  sb          $t0, 0x14($s0)
    ctx->pc = 0x517474u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 8));
    // 0x517478: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x517478u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51747c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51747Cu;
    SET_GPR_U32(ctx, 31, 0x517484u);
    ctx->pc = 0x517480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51747Cu;
    // 0x517480: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51747Cu, 0x517484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517484u;
label_517484:
    // 0x517484: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x517484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x517488: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x517488u;
    SET_GPR_U32(ctx, 31, 0x517490u);
    ctx->pc = 0x51748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517488u;
    // 0x51748c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x517488u, 0x517490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517490u;
label_517490:
    // 0x517490: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x517490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x517494: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x517494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x517498: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x517498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51749c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51749cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5174a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5174A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5174A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5174A0u;
        // 0x5174a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5174A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5174A8u;
    // 0x5174a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5174a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5174ac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5174acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5174b0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5174b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5174b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5174b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5174b8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5174b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5174bc: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5174bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5174c0: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x5174c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5174c4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5174c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5174c8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5174c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5174cc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5174ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5174d0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5174d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5174d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5174d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5174d8: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x5174d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x5174dc: 0xc14745a  jal         func_51D168
    ctx->pc = 0x5174DCu;
    SET_GPR_U32(ctx, 31, 0x5174E4u);
    ctx->pc = 0x5174E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5174DCu;
    // 0x5174e0: 0x96640002  lhu         $a0, 0x2($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x5174DCu, 0x5174E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5174E4u;
label_5174e4:
    // 0x5174e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5174e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5174e8: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x5174e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5174ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5174ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5174f0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5174F0u;
    SET_GPR_U32(ctx, 31, 0x5174F8u);
    ctx->pc = 0x5174F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5174F0u;
    // 0x5174f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5174F0u, 0x5174F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5174F8u;
label_5174f8:
    // 0x5174f8: 0x96230150  lhu         $v1, 0x150($s1)
    ctx->pc = 0x5174f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x5174fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5174fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517500: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x517500u;
    {
        const bool branch_taken_0x517500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x517504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517500u;
        // 0x517504: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517500) {
            ctx->pc = 0x517600u;
            goto label_517600;
        }
    }
    ctx->pc = 0x517508u;
    // 0x517508: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x517508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x51750c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51750Cu;
    {
        const bool branch_taken_0x51750c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51750Cu;
        // 0x517510: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51750c) {
            ctx->pc = 0x517524u;
            goto label_517524;
        }
    }
    ctx->pc = 0x517514u;
    // 0x517514: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x517514u;
    {
        const bool branch_taken_0x517514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x517514) {
            ctx->pc = 0x517518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517514u;
            // 0x517518: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517534u;
            goto label_517534;
        }
    }
    ctx->pc = 0x51751Cu;
    // 0x51751c: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x51751Cu;
    {
        const bool branch_taken_0x51751c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51751Cu;
        // 0x517520: 0x92620014  lbu         $v0, 0x14($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51751c) {
            ctx->pc = 0x517874u;
            goto label_517874;
        }
    }
    ctx->pc = 0x517524u;
label_517524:
    // 0x517524: 0x506200b7  beql        $v1, $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x517524u;
    {
        const bool branch_taken_0x517524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x517524) {
            ctx->pc = 0x517528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x517524u;
            // 0x517528: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517804u;
            goto label_517804;
        }
    }
    ctx->pc = 0x51752Cu;
    // 0x51752c: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x51752Cu;
    {
        const bool branch_taken_0x51752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51752Cu;
        // 0x517530: 0x92620014  lbu         $v0, 0x14($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51752c) {
            ctx->pc = 0x517874u;
            goto label_517874;
        }
    }
    ctx->pc = 0x517534u;
label_517534:
    // 0x517534: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x517534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x517538: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x517538u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51753c: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51753Cu;
    {
        const bool branch_taken_0x51753c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x517540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51753Cu;
        // 0x517540: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51753c) {
            ctx->pc = 0x51754Cu;
            goto label_51754c;
        }
    }
    ctx->pc = 0x517544u;
    // 0x517544: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x517544u;
    {
        const bool branch_taken_0x517544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517544u;
        // 0x517548: 0x8e700010  lw          $s0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517544) {
            ctx->pc = 0x517568u;
            goto label_517568;
        }
    }
    ctx->pc = 0x51754Cu;
label_51754c:
    // 0x51754c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x51754cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x517550: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x517550u;
    SET_GPR_U32(ctx, 31, 0x517558u);
    ctx->pc = 0x517554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517550u;
    // 0x517554: 0x26260154  addiu       $a2, $s1, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x517550u, 0x517558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517558u;
label_517558:
    // 0x517558: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x517558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51755c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51755Cu;
    SET_GPR_U32(ctx, 31, 0x517564u);
    ctx->pc = 0x517560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51755Cu;
    // 0x517560: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51755Cu, 0x517564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517564u;
label_517564:
    // 0x517564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x517564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_517568:
    // 0x517568: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x517568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51756c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51756cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517570: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x517570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x517574: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x517574u;
    SET_GPR_U32(ctx, 31, 0x51757Cu);
    ctx->pc = 0x517578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517574u;
    // 0x517578: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x517574u, 0x51757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51757Cu;
label_51757c:
    // 0x51757c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x51757Cu;
    {
        const bool branch_taken_0x51757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51757Cu;
        // 0x517580: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51757c) {
            ctx->pc = 0x5175A4u;
            goto label_5175a4;
        }
    }
    ctx->pc = 0x517584u;
    // 0x517584: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x517584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517588: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x517588u;
    SET_GPR_U32(ctx, 31, 0x517590u);
    ctx->pc = 0x51758Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517588u;
    // 0x51758c: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x517588u, 0x517590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517590u;
label_517590:
    // 0x517590: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x517590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x517594: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x517594u;
    SET_GPR_U32(ctx, 31, 0x51759Cu);
    ctx->pc = 0x517598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517594u;
    // 0x517598: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x517594u, 0x51759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51759Cu;
label_51759c:
    // 0x51759c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51759Cu;
    {
        const bool branch_taken_0x51759c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5175A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51759Cu;
        // 0x5175a0: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51759c) {
            ctx->pc = 0x5175BCu;
            goto label_5175bc;
        }
    }
    ctx->pc = 0x5175A4u;
label_5175a4:
    // 0x5175a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5175a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5175a8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5175A8u;
    SET_GPR_U32(ctx, 31, 0x5175B0u);
    ctx->pc = 0x5175ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5175A8u;
    // 0x5175ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5175A8u, 0x5175B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5175B0u;
label_5175b0:
    // 0x5175b0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x5175b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5175b4: 0x544300af  bnel        $v0, $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x5175B4u;
    {
        const bool branch_taken_0x5175b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5175b4) {
            ctx->pc = 0x5175B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5175B4u;
            // 0x5175b8: 0x92620014  lbu         $v0, 0x14($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x517874u;
            goto label_517874;
        }
    }
    ctx->pc = 0x5175BCu;
label_5175bc:
    // 0x5175bc: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5175BCu;
    SET_GPR_U32(ctx, 31, 0x5175C4u);
    ctx->pc = 0x5175C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5175BCu;
    // 0x5175c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5175BCu, 0x5175C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5175C4u;
label_5175c4:
    // 0x5175c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5175c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5175c8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5175c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5175cc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5175ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5175d0: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x5175d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5175d4: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x5175d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5175d8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5175d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5175dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5175dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5175e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5175e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5175e4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5175E4u;
    SET_GPR_U32(ctx, 31, 0x5175ECu);
    ctx->pc = 0x5175E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5175E4u;
    // 0x5175e8: 0xa22203fc  sb          $v0, 0x3FC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5175E4u, 0x5175ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5175ECu;
label_5175ec:
    // 0x5175ec: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x5175ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5175f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5175f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5175f4: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x5175f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x5175f8: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x5175F8u;
    {
        const bool branch_taken_0x5175f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5175FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5175F8u;
        // 0x5175fc: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5175f8) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x517600u;
label_517600:
    // 0x517600: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x517600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517604: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x517604u;
    SET_GPR_U32(ctx, 31, 0x51760Cu);
    ctx->pc = 0x517608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517604u;
    // 0x517608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x517604u, 0x51760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51760Cu;
label_51760c:
    // 0x51760c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x51760cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x517610: 0x1443004f  bne         $v0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x517610u;
    {
        const bool branch_taken_0x517610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x517614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517610u;
        // 0x517614: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517610) {
            ctx->pc = 0x517750u;
            goto label_517750;
        }
    }
    ctx->pc = 0x517618u;
    // 0x517618: 0xc1481a0  jal         func_520680
    ctx->pc = 0x517618u;
    SET_GPR_U32(ctx, 31, 0x517620u);
    ctx->pc = 0x51761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517618u;
    // 0x51761c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520680u, 0x517618u, 0x517620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517620u;
label_517620:
    // 0x517620: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x517620u;
    {
        const bool branch_taken_0x517620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517620u;
        // 0x517624: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517620) {
            ctx->pc = 0x5176F4u;
            goto label_5176f4;
        }
    }
    ctx->pc = 0x517628u;
    // 0x517628: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x517628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x51762c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51762cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517630: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x517630u;
    SET_GPR_U32(ctx, 31, 0x517638u);
    ctx->pc = 0x517634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517630u;
    // 0x517634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x517630u, 0x517638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517638u;
label_517638:
    // 0x517638: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x517638u;
    SET_GPR_U32(ctx, 31, 0x517640u);
    ctx->pc = 0x51763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517638u;
    // 0x51763c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x517638u, 0x517640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517640u;
label_517640:
    // 0x517640: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x517640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x517644: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x517644u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x517648: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51764c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x51764cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x517650: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x517650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x517654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517658: 0xc147552  jal         func_51D548
    ctx->pc = 0x517658u;
    SET_GPR_U32(ctx, 31, 0x517660u);
    ctx->pc = 0x51765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517658u;
    // 0x51765c: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x517658u, 0x517660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517660u;
label_517660:
    // 0x517660: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x517660u;
    SET_GPR_U32(ctx, 31, 0x517668u);
    ctx->pc = 0x517664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517660u;
    // 0x517664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x517660u, 0x517668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517668u;
label_517668:
    // 0x517668: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x517668u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x51766c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51766cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x517670: 0x0  nop
    ctx->pc = 0x517670u;
    // NOP
    // 0x517674: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x517674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517678: 0x0  nop
    ctx->pc = 0x517678u;
    // NOP
    // 0x51767c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x51767Cu;
    {
        const bool branch_taken_0x51767c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x517680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51767Cu;
        // 0x517680: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51767c) {
            ctx->pc = 0x5176A0u;
            goto label_5176a0;
        }
    }
    ctx->pc = 0x517684u;
    // 0x517684: 0x0  nop
    ctx->pc = 0x517684u;
    // NOP
    // 0x517688: 0x0  nop
    ctx->pc = 0x517688u;
    // NOP
    // 0x51768c: 0x4601a303  div.s       $f12, $f20, $f1
    ctx->pc = 0x51768cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[1];
    // 0x517690: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x517690u;
    SET_GPR_U32(ctx, 31, 0x517698u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x517690u, 0x517698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517698u;
label_517698:
    // 0x517698: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x517698u;
    {
        const bool branch_taken_0x517698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517698u;
        // 0x51769c: 0x2c42002b  sltiu       $v0, $v0, 0x2B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x517698) {
            ctx->pc = 0x5176A4u;
            goto label_5176a4;
        }
    }
    ctx->pc = 0x5176A0u;
label_5176a0:
    // 0x5176a0: 0x2c42002b  sltiu       $v0, $v0, 0x2B
    ctx->pc = 0x5176a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
label_5176a4:
    // 0x5176a4: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x5176A4u;
    {
        const bool branch_taken_0x5176a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5176A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5176A4u;
        // 0x5176a8: 0x24070016  addiu       $a3, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5176a4) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x5176ACu;
    // 0x5176ac: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5176acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5176b0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5176b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5176b4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5176b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5176b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5176b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5176bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5176bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5176c0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5176C0u;
    SET_GPR_U32(ctx, 31, 0x5176C8u);
    ctx->pc = 0x5176C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5176C0u;
    // 0x5176c4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5176C0u, 0x5176C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5176C8u;
label_5176c8:
    // 0x5176c8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5176c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5176cc: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x5176ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5176d0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x5176d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5176d4: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x5176d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5176d8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5176d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5176dc: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x5176dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x5176e0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5176e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5176e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5176e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5176e8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5176e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5176ec: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x5176ECu;
    {
        const bool branch_taken_0x5176ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5176F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5176ECu;
        // 0x5176f0: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5176ec) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x5176F4u;
label_5176f4:
    // 0x5176f4: 0x92620014  lbu         $v0, 0x14($s3)
    ctx->pc = 0x5176f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5176f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5176F8u;
    {
        const bool branch_taken_0x5176f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5176FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5176F8u;
        // 0x5176fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5176f8) {
            ctx->pc = 0x517710u;
            goto label_517710;
        }
    }
    ctx->pc = 0x517700u;
    // 0x517700: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x517700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x517704: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x517704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x517708: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x517708u;
    {
        const bool branch_taken_0x517708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517708u;
        // 0x51770c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517708) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x517710u;
label_517710:
    // 0x517710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x517710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517714: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x517714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x517718: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x517718u;
    SET_GPR_U32(ctx, 31, 0x517720u);
    ctx->pc = 0x51771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517718u;
    // 0x51771c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x517718u, 0x517720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517720u;
label_517720:
    // 0x517720: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x517720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x517724: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x517724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517728: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x517728u;
    SET_GPR_U32(ctx, 31, 0x517730u);
    ctx->pc = 0x51772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517728u;
    // 0x51772c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x517728u, 0x517730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517730u;
label_517730:
    // 0x517730: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x517730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x517734: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x517734u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x517738: 0x26250a78  addiu       $a1, $s1, 0xA78
    ctx->pc = 0x517738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
    // 0x51773c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x51773cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517740: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x517740u;
    SET_GPR_U32(ctx, 31, 0x517748u);
    ctx->pc = 0x517744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517740u;
    // 0x517744: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x517740u, 0x517748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517748u;
label_517748:
    // 0x517748: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x517748u;
    {
        const bool branch_taken_0x517748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517748u;
        // 0x51774c: 0x92620014  lbu         $v0, 0x14($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517748) {
            ctx->pc = 0x517874u;
            goto label_517874;
        }
    }
    ctx->pc = 0x517750u;
label_517750:
    // 0x517750: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x517750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517754: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x517754u;
    SET_GPR_U32(ctx, 31, 0x51775Cu);
    ctx->pc = 0x517758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517754u;
    // 0x517758: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x517754u, 0x51775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51775Cu;
label_51775c:
    // 0x51775c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x51775cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x517760: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x517760u;
    SET_GPR_U32(ctx, 31, 0x517768u);
    ctx->pc = 0x517764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517760u;
    // 0x517764: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x517760u, 0x517768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517768u;
label_517768:
    // 0x517768: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x517768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51776c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x51776Cu;
    SET_GPR_U32(ctx, 31, 0x517774u);
    ctx->pc = 0x517770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51776Cu;
    // 0x517770: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x51776Cu, 0x517774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517774u;
label_517774:
    // 0x517774: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x517774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x517778: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x517778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x51777c: 0x5443000f  bnel        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x51777Cu;
    {
        const bool branch_taken_0x51777c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x51777c) {
            ctx->pc = 0x517780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51777Cu;
            // 0x517780: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5177BCu;
            goto label_5177bc;
        }
    }
    ctx->pc = 0x517784u;
    // 0x517784: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x517784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x517788: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x517788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51778c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x51778Cu;
    {
        const bool branch_taken_0x51778c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51778Cu;
        // 0x517790: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51778c) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x517794u;
    // 0x517794: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x517794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x517798: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x517798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51779c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x51779cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5177a0: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x5177a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5177a4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x5177a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5177a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5177a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5177ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5177acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5177b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5177b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5177b4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5177B4u;
    {
        const bool branch_taken_0x5177b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5177B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5177B4u;
        // 0x5177b8: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5177b4) {
            ctx->pc = 0x517860u;
            goto label_517860;
        }
    }
    ctx->pc = 0x5177BCu;
label_5177bc:
    // 0x5177bc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5177BCu;
    SET_GPR_U32(ctx, 31, 0x5177C4u);
    ctx->pc = 0x5177C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5177BCu;
    // 0x5177c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5177BCu, 0x5177C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5177C4u;
label_5177c4:
    // 0x5177c4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x5177c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x5177c8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x5177c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x5177cc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5177ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5177d0: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x5177D0u;
    {
        const bool branch_taken_0x5177d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5177D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5177D0u;
        // 0x5177d4: 0x2404fffb  addiu       $a0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5177d0) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x5177D8u;
    // 0x5177d8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5177d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5177dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5177dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5177e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5177e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5177e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5177e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5177e8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5177e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5177ec: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x5177ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5177f0: 0xae300210  sw          $s0, 0x210($s1)
    ctx->pc = 0x5177f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 16));
    // 0x5177f4: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x5177f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x5177f8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5177f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5177fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5177FCu;
    {
        const bool branch_taken_0x5177fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5177FCu;
        // 0x517800: 0xae30020c  sw          $s0, 0x20C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5177fc) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x517804u;
label_517804:
    // 0x517804: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x517804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x517808: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x517808u;
    {
        const bool branch_taken_0x517808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517808u;
        // 0x51780c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517808) {
            ctx->pc = 0x517828u;
            goto label_517828;
        }
    }
    ctx->pc = 0x517810u;
    // 0x517810: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x517810u;
    SET_GPR_U32(ctx, 31, 0x517818u);
    ctx->pc = 0x517814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517810u;
    // 0x517814: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x517810u, 0x517818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517818u;
label_517818:
    // 0x517818: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x517818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51781c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x51781cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x517820: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x517820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x517824: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x517824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_517828:
    // 0x517828: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x517828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51782c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51782cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x517830: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x517830u;
    {
        const bool branch_taken_0x517830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517830u;
        // 0x517834: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517830) {
            ctx->pc = 0x517870u;
            goto label_517870;
        }
    }
    ctx->pc = 0x517838u;
    // 0x517838: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x517838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51783c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51783cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x517840: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x517840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x517844: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x517844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x517848: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x517848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51784c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51784cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517850: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517854: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x517854u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517858: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x517858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51785c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x51785cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_517860:
    // 0x517860: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517860u;
    SET_GPR_U32(ctx, 31, 0x517868u);
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517860u, 0x517868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517868u;
label_517868:
    // 0x517868: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x517868u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51786c: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x51786cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
label_517870:
    // 0x517870: 0x92620014  lbu         $v0, 0x14($s3)
    ctx->pc = 0x517870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
label_517874:
    // 0x517874: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x517874u;
    {
        const bool branch_taken_0x517874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517874u;
        // 0x517878: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517874) {
            ctx->pc = 0x51789Cu;
            goto label_51789c;
        }
    }
    ctx->pc = 0x51787Cu;
    // 0x51787c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x51787Cu;
    SET_GPR_U32(ctx, 31, 0x517884u);
    ctx->pc = 0x517880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51787Cu;
    // 0x517880: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x51787Cu, 0x517884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517884u;
label_517884:
    // 0x517884: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x517884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x517888: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x517888u;
    {
        const bool branch_taken_0x517888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517888u;
        // 0x51788c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517888) {
            ctx->pc = 0x5178A0u;
            goto label_5178a0;
        }
    }
    ctx->pc = 0x517890u;
    // 0x517890: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x517890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x517894: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x517894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x517898: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x517898u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_51789c:
    // 0x51789c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x51789cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5178a0:
    // 0x5178a0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5178A0u;
    SET_GPR_U32(ctx, 31, 0x5178A8u);
    ctx->pc = 0x5178A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5178A0u;
    // 0x5178a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5178A0u, 0x5178A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5178A8u;
label_5178a8:
    // 0x5178a8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5178a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5178ac: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5178ACu;
    {
        const bool branch_taken_0x5178ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5178B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5178ACu;
        // 0x5178b0: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5178ac) {
            ctx->pc = 0x5178C0u;
            goto label_5178c0;
        }
    }
    ctx->pc = 0x5178B4u;
    // 0x5178b4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5178b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5178b8: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x5178b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x5178bc: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x5178bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_5178c0:
    // 0x5178c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5178c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5178c4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5178C4u;
    {
        const bool branch_taken_0x5178c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5178C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5178C4u;
        // 0x5178c8: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5178c4) {
            ctx->pc = 0x5178F4u;
            goto label_5178f4;
        }
    }
    ctx->pc = 0x5178CCu;
    // 0x5178cc: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5178ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5178d0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5178d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5178d4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5178d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5178d8: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x5178d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x5178dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5178dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5178e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5178e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5178e4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5178E4u;
    SET_GPR_U32(ctx, 31, 0x5178ECu);
    ctx->pc = 0x5178E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5178E4u;
    // 0x5178e8: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5178E4u, 0x5178ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5178ECu;
label_5178ec:
    // 0x5178ec: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x5178ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x5178f0: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x5178f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_5178f4:
    // 0x5178f4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5178f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5178f8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5178f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5178fc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5178fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x517900: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x517900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x517904: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x517904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x517908: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x517908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51790c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x51790cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x517910: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x517910u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x517914: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x517914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x517918: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x517918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51791c: 0x3e00008  jr          $ra
    ctx->pc = 0x51791Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51791Cu;
        // 0x517920: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51791Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x517924u;
    // 0x517924: 0x0  nop
    ctx->pc = 0x517924u;
    // NOP
}
