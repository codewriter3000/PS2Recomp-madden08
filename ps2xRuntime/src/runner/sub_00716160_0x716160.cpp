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

// Function: sub_00716160
// Address: 0x716160 - 0x7162d8
void sub_00716160_0x716160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716160_0x716160");
#endif

    switch (ctx->pc) {
        case 0x716174u: goto label_716174;
        case 0x71617cu: goto label_71617c;
        case 0x7161f0u: goto label_7161f0;
        case 0x7161f8u: goto label_7161f8;
        case 0x716218u: goto label_716218;
        case 0x71622cu: goto label_71622c;
        case 0x71624cu: goto label_71624c;
        case 0x716254u: goto label_716254;
        case 0x7162acu: goto label_7162ac;
        default: break;
    }

    ctx->pc = 0x716160u;

    // 0x716160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x716160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x716164: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x716164u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x716168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x716168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71616c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71616Cu;
    SET_GPR_U32(ctx, 31, 0x716174u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71616Cu, 0x716174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716174u;
label_716174:
    // 0x716174: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x716174u;
    SET_GPR_U32(ctx, 31, 0x71617Cu);
    ctx->pc = 0x716178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716174u;
    // 0x716178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x716174u, 0x71617Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71617Cu;
label_71617c:
    // 0x71617c: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x71617cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716180: 0xa060009f  sb          $zero, 0x9F($v1)
    ctx->pc = 0x716180u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 159), (uint8_t)GPR_U32(ctx, 0));
    // 0x716184: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716188: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x716188u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x71618c: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x71618cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x716190: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716194: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x716194u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
    // 0x716198: 0xa4400044  sh          $zero, 0x44($v0)
    ctx->pc = 0x716198u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x71619c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x71619cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x7161a0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x7161a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x7161a4: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x7161a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x7161a8: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7161a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7161ac: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x7161acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x7161b0: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x7161b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7161b4: 0xa060009c  sb          $zero, 0x9C($v1)
    ctx->pc = 0x7161b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 156), (uint8_t)GPR_U32(ctx, 0));
    // 0x7161b8: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x7161b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x7161bc: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x7161bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7161c0: 0xac600054  sw          $zero, 0x54($v1)
    ctx->pc = 0x7161c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 0));
    // 0x7161c4: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x7161c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x7161c8: 0xac40005c  sw          $zero, 0x5C($v0)
    ctx->pc = 0x7161c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 0));
    // 0x7161cc: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x7161ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x7161d0: 0xac400058  sw          $zero, 0x58($v0)
    ctx->pc = 0x7161d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 0));
    // 0x7161d4: 0xac400060  sw          $zero, 0x60($v0)
    ctx->pc = 0x7161d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 0));
    // 0x7161d8: 0xac40006c  sw          $zero, 0x6C($v0)
    ctx->pc = 0x7161d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 108), GPR_U32(ctx, 0));
    // 0x7161dc: 0xac400070  sw          $zero, 0x70($v0)
    ctx->pc = 0x7161dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 0));
    // 0x7161e0: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x7161e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x7161e4: 0xac600078  sw          $zero, 0x78($v1)
    ctx->pc = 0x7161e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 0));
    // 0x7161e8: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x7161E8u;
    SET_GPR_U32(ctx, 31, 0x7161F0u);
    ctx->pc = 0x7161ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7161E8u;
    // 0x7161ec: 0xac60007c  sw          $zero, 0x7C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x7161E8u, 0x7161F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7161F0u;
label_7161f0:
    // 0x7161f0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x7161F0u;
    SET_GPR_U32(ctx, 31, 0x7161F8u);
    ctx->pc = 0x7161F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7161F0u;
    // 0x7161f4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7161F0u, 0x7161F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7161F8u;
label_7161f8:
    // 0x7161f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7161f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7161fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7161fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x716200: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x716200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x716204: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x716204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x716208: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x716208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x71620c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x71620cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x716210: 0xc178460  jal         func_5E1180
    ctx->pc = 0x716210u;
    SET_GPR_U32(ctx, 31, 0x716218u);
    ctx->pc = 0x716214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716210u;
    // 0x716214: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x716210u, 0x716218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716218u;
label_716218:
    // 0x716218: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x71621c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71621cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716220: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x716220u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x716224: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x716224u;
    SET_GPR_U32(ctx, 31, 0x71622Cu);
    ctx->pc = 0x716228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716224u;
    // 0x716228: 0xa0600006  sb          $zero, 0x6($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x716224u, 0x71622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71622Cu;
label_71622c:
    // 0x71622c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x71622cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x716230: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x716230u;
    {
        const bool branch_taken_0x716230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x716234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716230u;
        // 0x716234: 0x8f83cbec  lw          $v1, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716230) {
            ctx->pc = 0x716244u;
            goto label_716244;
        }
    }
    ctx->pc = 0x716238u;
    // 0x716238: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x716238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x71623c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x71623cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x716240: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x716240u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_716244:
    // 0x716244: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x716244u;
    SET_GPR_U32(ctx, 31, 0x71624Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x716244u, 0x71624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71624Cu;
label_71624c:
    // 0x71624c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x71624Cu;
    SET_GPR_U32(ctx, 31, 0x716254u);
    ctx->pc = 0x716250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71624Cu;
    // 0x716250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x71624Cu, 0x716254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716254u;
label_716254:
    // 0x716254: 0x904301e0  lbu         $v1, 0x1E0($v0)
    ctx->pc = 0x716254u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x716258: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x716258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x71625c: 0x2c620029  sltiu       $v0, $v1, 0x29
    ctx->pc = 0x71625cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x716260: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x716260u;
    {
        const bool branch_taken_0x716260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x716264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716260u;
        // 0x716264: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716260) {
            ctx->pc = 0x7162C4u;
            goto label_7162c4;
        }
    }
    ctx->pc = 0x716268u;
    // 0x716268: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x716268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x71626c: 0x24425d40  addiu       $v0, $v0, 0x5D40
    ctx->pc = 0x71626cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23872));
    // 0x716270: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x716270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x716274: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x716274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x716278: 0x800008  jr          $a0
    ctx->pc = 0x716278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x716280u: goto label_716280;
            case 0x71628Cu: goto label_71628c;
            case 0x716298u: goto label_716298;
            case 0x7162A4u: goto label_7162a4;
            case 0x7162C4u: goto label_7162c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716278u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x716280u;
label_716280:
    // 0x716280: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716284: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x716284u;
    {
        const bool branch_taken_0x716284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716284u;
        // 0x716288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716284) {
            ctx->pc = 0x7162C0u;
            goto label_7162c0;
        }
    }
    ctx->pc = 0x71628Cu;
label_71628c:
    // 0x71628c: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x71628cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716290: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x716290u;
    {
        const bool branch_taken_0x716290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716290u;
        // 0x716294: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716290) {
            ctx->pc = 0x7162C0u;
            goto label_7162c0;
        }
    }
    ctx->pc = 0x716298u;
label_716298:
    // 0x716298: 0x8f82cbec  lw          $v0, -0x3414($gp)
    ctx->pc = 0x716298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x71629c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x71629Cu;
    {
        const bool branch_taken_0x71629c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7162A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71629Cu;
        // 0x7162a0: 0xa040009f  sb          $zero, 0x9F($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 159), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71629c) {
            ctx->pc = 0x7162C4u;
            goto label_7162c4;
        }
    }
    ctx->pc = 0x7162A4u;
label_7162a4:
    // 0x7162a4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x7162A4u;
    SET_GPR_U32(ctx, 31, 0x7162ACu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7162A4u, 0x7162ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7162ACu;
label_7162ac:
    // 0x7162ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7162ACu;
    {
        const bool branch_taken_0x7162ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7162B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7162ACu;
        // 0x7162b0: 0x8f83cbec  lw          $v1, -0x3414($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7162ac) {
            ctx->pc = 0x7162BCu;
            goto label_7162bc;
        }
    }
    ctx->pc = 0x7162B4u;
    // 0x7162b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7162B4u;
    {
        const bool branch_taken_0x7162b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7162B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7162B4u;
        // 0x7162b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7162b4) {
            ctx->pc = 0x7162C0u;
            goto label_7162c0;
        }
    }
    ctx->pc = 0x7162BCu;
label_7162bc:
    // 0x7162bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7162bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7162c0:
    // 0x7162c0: 0xa062009f  sb          $v0, 0x9F($v1)
    ctx->pc = 0x7162c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 159), (uint8_t)GPR_U32(ctx, 2));
label_7162c4:
    // 0x7162c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7162c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7162c8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7162c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7162cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7162CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7162D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7162CCu;
        // 0x7162d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7162CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7162D4u;
    // 0x7162d4: 0x0  nop
    ctx->pc = 0x7162d4u;
    // NOP
}
