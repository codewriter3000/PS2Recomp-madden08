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

// Function: FUN_005a51a8
// Address: 0x5a51a8 - 0x5a52d0
void FUN_005a51a8_0x5a51a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a51a8_0x5a51a8");
#endif

    switch (ctx->pc) {
        case 0x5a51dcu: goto label_5a51dc;
        case 0x5a51ecu: goto label_5a51ec;
        case 0x5a51f4u: goto label_5a51f4;
        case 0x5a51fcu: goto label_5a51fc;
        case 0x5a5280u: goto label_5a5280;
        case 0x5a52b4u: goto label_5a52b4;
        default: break;
    }

    ctx->pc = 0x5a51a8u;

    // 0x5a51a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a51a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a51ac: 0x938297c8  lbu         $v0, -0x6838($gp)
    ctx->pc = 0x5a51acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940616)));
    // 0x5a51b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5a51b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5a51b4: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x5a51b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5a51b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a51b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a51bc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5a51bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5a51c0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5a51c0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5a51c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5a51c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5a51c8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5a51c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5a51cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A51CCu;
    {
        const bool branch_taken_0x5a51cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A51CCu;
        // 0x5a51d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a51cc) {
            ctx->pc = 0x5A51E4u;
            goto label_5a51e4;
        }
    }
    ctx->pc = 0x5A51D4u;
    // 0x5a51d4: 0xc169456  jal         func_5A5158
    ctx->pc = 0x5A51D4u;
    SET_GPR_U32(ctx, 31, 0x5A51DCu);
    ctx->pc = 0x5A5158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5158u, 0x5A51D4u, 0x5A51DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A51DCu;
label_5a51dc:
    // 0x5a51dc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5A51DCu;
    {
        const bool branch_taken_0x5a51dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A51E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A51DCu;
        // 0x5a51e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a51dc) {
            ctx->pc = 0x5A52B8u;
            goto label_5a52b8;
        }
    }
    ctx->pc = 0x5A51E4u;
label_5a51e4:
    // 0x5a51e4: 0xc1ba566  jal         func_6E9598
    ctx->pc = 0x5A51E4u;
    SET_GPR_U32(ctx, 31, 0x5A51ECu);
    ctx->pc = 0x5A51E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A51E4u;
    // 0x5a51e8: 0x24041002  addiu       $a0, $zero, 0x1002 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4098));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9598u, 0x5A51E4u, 0x5A51ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A51ECu;
label_5a51ec:
    // 0x5a51ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A51ECu;
    SET_GPR_U32(ctx, 31, 0x5A51F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A51ECu, 0x5A51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A51F4u;
label_5a51f4:
    // 0x5a51f4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A51F4u;
    SET_GPR_U32(ctx, 31, 0x5A51FCu);
    ctx->pc = 0x5A51F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A51F4u;
    // 0x5a51f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A51F4u, 0x5A51FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A51FCu;
label_5a51fc:
    // 0x5a51fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5a51fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5200: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x5a5200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5a5204: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A5204u;
    {
        const bool branch_taken_0x5a5204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5204u;
        // 0x5a5208: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5204) {
            ctx->pc = 0x5A526Cu;
            goto label_5a526c;
        }
    }
    ctx->pc = 0x5A520Cu;
    // 0x5a520c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5a520cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5a5210: 0x24429e00  addiu       $v0, $v0, -0x6200
    ctx->pc = 0x5a5210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942208));
    // 0x5a5214: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a5214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a5218: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a5218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a521c: 0x800008  jr          $a0
    ctx->pc = 0x5A521Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A5224u: goto label_5a5224;
            case 0x5A5230u: goto label_5a5230;
            case 0x5A523Cu: goto label_5a523c;
            case 0x5A5248u: goto label_5a5248;
            case 0x5A5254u: goto label_5a5254;
            case 0x5A5260u: goto label_5a5260;
            case 0x5A52B4u: goto label_5a52b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A521Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A5224u;
label_5a5224:
    // 0x5a5224: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5a5224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5228: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5A5228u;
    {
        const bool branch_taken_0x5a5228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5228u;
        // 0x5a522c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5228) {
            ctx->pc = 0x5A5278u;
            goto label_5a5278;
        }
    }
    ctx->pc = 0x5A5230u;
label_5a5230:
    // 0x5a5230: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5a5230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5234: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A5234u;
    {
        const bool branch_taken_0x5a5234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5234u;
        // 0x5a5238: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5234) {
            ctx->pc = 0x5A5278u;
            goto label_5a5278;
        }
    }
    ctx->pc = 0x5A523Cu;
label_5a523c:
    // 0x5a523c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5a523cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5240: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5A5240u;
    {
        const bool branch_taken_0x5a5240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5240u;
        // 0x5a5244: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5240) {
            ctx->pc = 0x5A5278u;
            goto label_5a5278;
        }
    }
    ctx->pc = 0x5A5248u;
label_5a5248:
    // 0x5a5248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a5248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a524c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5A524Cu;
    {
        const bool branch_taken_0x5a524c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A524Cu;
        // 0x5a5250: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a524c) {
            ctx->pc = 0x5A5278u;
            goto label_5a5278;
        }
    }
    ctx->pc = 0x5A5254u;
label_5a5254:
    // 0x5a5254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a5254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5258: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A5258u;
    {
        const bool branch_taken_0x5a5258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5258u;
        // 0x5a525c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5258) {
            ctx->pc = 0x5A5278u;
            goto label_5a5278;
        }
    }
    ctx->pc = 0x5A5260u;
label_5a5260:
    // 0x5a5260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a5260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5264: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A5264u;
    {
        const bool branch_taken_0x5a5264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5264u;
        // 0x5a5268: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5264) {
            ctx->pc = 0x5A5278u;
            goto label_5a5278;
        }
    }
    ctx->pc = 0x5A526Cu;
label_5a526c:
    // 0x5a526c: 0x2625fff8  addiu       $a1, $s1, -0x8
    ctx->pc = 0x5a526cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x5a5270: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5a5270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a5274: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a5274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_5a5278:
    // 0x5a5278: 0xc1689d0  jal         func_5A2740
    ctx->pc = 0x5A5278u;
    SET_GPR_U32(ctx, 31, 0x5A5280u);
    ctx->pc = 0x5A2740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2740u, 0x5A5278u, 0x5A5280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5280u;
label_5a5280:
    // 0x5a5280: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a5280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5284: 0x24031d68  addiu       $v1, $zero, 0x1D68
    ctx->pc = 0x5a5284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a5288: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a5288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a528c: 0x24422820  addiu       $v0, $v0, 0x2820
    ctx->pc = 0x5a528cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10272));
    // 0x5a5290: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x5a5290u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a5294: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5a5294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a5298: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5a5298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5a529c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x5a529cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a52a0: 0x2484e748  addiu       $a0, $a0, -0x18B8
    ctx->pc = 0x5a52a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960968));
    // 0x5a52a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5a52a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5a52a8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5a52a8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5a52ac: 0xc1d9368  jal         func_764DA0
    ctx->pc = 0x5A52ACu;
    SET_GPR_U32(ctx, 31, 0x5A52B4u);
    ctx->pc = 0x5A52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A52ACu;
    // 0x5a52b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x764DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764DA0u, 0x5A52ACu, 0x5A52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A52B4u;
label_5a52b4:
    // 0x5a52b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5a52b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5a52b8:
    // 0x5a52b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5a52b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a52bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a52bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a52c0: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x5a52c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a52c4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5a52c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a52c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A52C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A52CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A52C8u;
        // 0x5a52cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A52C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A52D0u;
}
