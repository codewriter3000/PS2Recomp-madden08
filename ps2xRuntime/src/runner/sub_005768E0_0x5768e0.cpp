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

// Function: sub_005768E0
// Address: 0x5768e0 - 0x5769d0
void sub_005768E0_0x5768e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005768E0_0x5768e0");
#endif

    switch (ctx->pc) {
        case 0x576918u: goto label_576918;
        case 0x5769a4u: goto label_5769a4;
        case 0x5769acu: goto label_5769ac;
        case 0x5769b4u: goto label_5769b4;
        default: break;
    }

    ctx->pc = 0x5768e0u;

    // 0x5768e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5768e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5768e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5768e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5768e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5768e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5768ec: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5768ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5768f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5768f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5768f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5768f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5768f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5768f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5768fc: 0x3c080040  lui         $t0, 0x40
    ctx->pc = 0x5768fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)64 << 16));
    // 0x576900: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x576900u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x576904: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x576904u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576908: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x576908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x57690c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x57690cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x576910: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x576910u;
    SET_GPR_U32(ctx, 31, 0x576918u);
    ctx->pc = 0x576914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576910u;
    // 0x576914: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x576910u, 0x576918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576918u;
label_576918:
    // 0x576918: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x576918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57691c: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x57691cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x576920: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x576920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576924: 0x0  nop
    ctx->pc = 0x576924u;
    // NOP
    // 0x576928: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x576928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57692c: 0x0  nop
    ctx->pc = 0x57692cu;
    // NOP
    // 0x576930: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x576930u;
    {
        const bool branch_taken_0x576930 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x576930) {
            ctx->pc = 0x576934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576930u;
            // 0x576934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x576938u;
            goto label_576938;
        }
    }
    ctx->pc = 0x576938u;
label_576938:
    // 0x576938: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x576938u;
    {
        const bool branch_taken_0x576938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x576938) {
            ctx->pc = 0x57693Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576938u;
            // 0x57693c: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x576940u;
            goto label_576940;
        }
    }
    ctx->pc = 0x576940u;
label_576940:
    // 0x576940: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x576940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x576944: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x576944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x576948: 0x3e00008  jr          $ra
    ctx->pc = 0x576948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576948u;
        // 0x57694c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x576950u;
    // 0x576950: 0x278292d8  addiu       $v0, $gp, -0x6D28
    ctx->pc = 0x576950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939352));
    // 0x576954: 0x3e00008  jr          $ra
    ctx->pc = 0x576954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57695Cu;
    // 0x57695c: 0x0  nop
    ctx->pc = 0x57695cu;
    // NOP
    // 0x576960: 0x3e00008  jr          $ra
    ctx->pc = 0x576960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x576964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576960u;
        // 0x576964: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x576968u;
    // 0x576968: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x576968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57696c: 0x3e00008  jr          $ra
    ctx->pc = 0x57696Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x576970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57696Cu;
        // 0x576970: 0x244275c0  addiu       $v0, $v0, 0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57696Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x576974u;
    // 0x576974: 0x0  nop
    ctx->pc = 0x576974u;
    // NOP
    // 0x576978: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x576978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57697c: 0x3c086873  lui         $t0, 0x6873
    ctx->pc = 0x57697cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26739 << 16));
    // 0x576980: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x576980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x576984: 0x24060118  addiu       $a2, $zero, 0x118
    ctx->pc = 0x576984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x576988: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x576988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57698c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57698cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x576990: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x576990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x576994: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x576994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576998: 0x3508746b  ori         $t0, $t0, 0x746B
    ctx->pc = 0x576998u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29803);
    // 0x57699c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x57699Cu;
    SET_GPR_U32(ctx, 31, 0x5769A4u);
    ctx->pc = 0x5769A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57699Cu;
    // 0x5769a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x57699Cu, 0x5769A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769A4u;
label_5769a4:
    // 0x5769a4: 0xc206862  jal         func_81A188
    ctx->pc = 0x5769A4u;
    SET_GPR_U32(ctx, 31, 0x5769ACu);
    ctx->pc = 0x5769A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5769A4u;
    // 0x5769a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5769A4u, 0x5769ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769ACu;
label_5769ac:
    // 0x5769ac: 0xc15da80  jal         func_576A00
    ctx->pc = 0x5769ACu;
    SET_GPR_U32(ctx, 31, 0x5769B4u);
    ctx->pc = 0x5769B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5769ACu;
    // 0x5769b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x5769ACu, 0x5769B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5769B4u;
label_5769b4:
    // 0x5769b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5769b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5769b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5769b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5769bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5769bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5769c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5769C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5769C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5769C0u;
        // 0x5769c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5769C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5769C8u;
    // 0x5769c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5769C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5769CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5769C8u;
        // 0x5769cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5769C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5769D0u;
}
