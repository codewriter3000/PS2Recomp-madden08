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

// Function: FUN_0042a4c0
// Address: 0x42a4c0 - 0x42a5bc
void FUN_0042a4c0_0x42a4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a4c0_0x42a4c0");
#endif

    switch (ctx->pc) {
        case 0x42a4e4u: goto label_42a4e4;
        case 0x42a55cu: goto label_42a55c;
        case 0x42a578u: goto label_42a578;
        case 0x42a584u: goto label_42a584;
        case 0x42a594u: goto label_42a594;
        case 0x42a5a4u: goto label_42a5a4;
        default: break;
    }

    ctx->pc = 0x42a4c0u;

    // 0x42a4c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x42a4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x42a4c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42a4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42a4c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42a4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42a4cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x42a4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a4d0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x42a4d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x42a4d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x42a4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a4d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a4dc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42A4DCu;
    SET_GPR_U32(ctx, 31, 0x42A4E4u);
    ctx->pc = 0x42A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A4DCu;
    // 0x42a4e0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42A4DCu, 0x42A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A4E4u;
label_42a4e4:
    // 0x42a4e4: 0x56020030  bnel        $s0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x42A4E4u;
    {
        const bool branch_taken_0x42a4e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x42a4e4) {
            ctx->pc = 0x42A4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A4E4u;
            // 0x42a4e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A4ECu;
    // 0x42a4ec: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x42a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x42a4f0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42A4F0u;
    {
        const bool branch_taken_0x42a4f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x42A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A4F0u;
        // 0x42a4f4: 0x24020069  addiu       $v0, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a4f0) {
            ctx->pc = 0x42A508u;
            goto label_42a508;
        }
    }
    ctx->pc = 0x42A4F8u;
    // 0x42a4f8: 0x12220028  beq         $s1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x42A4F8u;
    {
        const bool branch_taken_0x42a4f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x42A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A4F8u;
        // 0x42a4fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a4f8) {
            ctx->pc = 0x42A59Cu;
            goto label_42a59c;
        }
    }
    ctx->pc = 0x42A500u;
    // 0x42a500: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x42A500u;
    {
        const bool branch_taken_0x42a500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A500u;
        // 0x42a504: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a500) {
            ctx->pc = 0x42A5ACu;
            goto label_42a5ac;
        }
    }
    ctx->pc = 0x42A508u;
label_42a508:
    // 0x42a508: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42a508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42a50c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42a50cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42a510: 0x0  nop
    ctx->pc = 0x42a510u;
    // NOP
    // 0x42a514: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x42a514u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42a518: 0x0  nop
    ctx->pc = 0x42a518u;
    // NOP
    // 0x42a51c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x42A51Cu;
    {
        const bool branch_taken_0x42a51c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A51Cu;
        // 0x42a520: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a51c) {
            ctx->pc = 0x42A5A4u;
            goto label_42a5a4;
        }
    }
    ctx->pc = 0x42A524u;
    // 0x42a524: 0x24513bc8  addiu       $s1, $v0, 0x3BC8
    ctx->pc = 0x42a524u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42a528: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x42a528u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
    // 0x42a52c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x42A52Cu;
    {
        const bool branch_taken_0x42a52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A52Cu;
        // 0x42a530: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a52c) {
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A534u;
    // 0x42a534: 0xc62100a4  lwc1        $f1, 0xA4($s1)
    ctx->pc = 0x42a534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42a538: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42a538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42a53c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42a53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42a540: 0x0  nop
    ctx->pc = 0x42a540u;
    // NOP
    // 0x42a544: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42a544u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42a548: 0x0  nop
    ctx->pc = 0x42a548u;
    // NOP
    // 0x42a54c: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x42A54Cu;
    {
        const bool branch_taken_0x42a54c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42a54c) {
            ctx->pc = 0x42A550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A54Cu;
            // 0x42a550: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A5ACu;
            goto label_42a5ac;
        }
    }
    ctx->pc = 0x42A554u;
    // 0x42a554: 0xc1548a6  jal         func_552298
    ctx->pc = 0x42A554u;
    SET_GPR_U32(ctx, 31, 0x42A55Cu);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x42A554u, 0x42A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A55Cu;
label_42a55c:
    // 0x42a55c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x42A55Cu;
    {
        const bool branch_taken_0x42a55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A55Cu;
        // 0x42a560: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a55c) {
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A564u;
    // 0x42a564: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x42a564u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x42a568: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x42a568u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
    // 0x42a56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a570: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A570u;
    SET_GPR_U32(ctx, 31, 0x42A578u);
    ctx->pc = 0x42A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A570u;
    // 0x42a574: 0xa22200bd  sb          $v0, 0xBD($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 189), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A570u, 0x42A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A578u;
label_42a578:
    // 0x42a578: 0x96250098  lhu         $a1, 0x98($s1)
    ctx->pc = 0x42a578u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x42a57c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A57Cu;
    SET_GPR_U32(ctx, 31, 0x42A584u);
    ctx->pc = 0x42A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A57Cu;
    // 0x42a580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A57Cu, 0x42A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A584u;
label_42a584:
    // 0x42a584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42a584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a588: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42a588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a58c: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x42A58Cu;
    SET_GPR_U32(ctx, 31, 0x42A594u);
    ctx->pc = 0x42A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A58Cu;
    // 0x42a590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x42A58Cu, 0x42A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A594u;
label_42a594:
    // 0x42a594: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42A594u;
    {
        const bool branch_taken_0x42a594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A594u;
        // 0x42a598: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a594) {
            ctx->pc = 0x42A5A8u;
            goto label_42a5a8;
        }
    }
    ctx->pc = 0x42A59Cu;
label_42a59c:
    // 0x42a59c: 0xc149e56  jal         func_527958
    ctx->pc = 0x42A59Cu;
    SET_GPR_U32(ctx, 31, 0x42A5A4u);
    ctx->pc = 0x527958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527958u, 0x42A59Cu, 0x42A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A5A4u;
label_42a5a4:
    // 0x42a5a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42a5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_42a5a8:
    // 0x42a5a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42a5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42a5ac:
    // 0x42a5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a5b0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x42a5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42a5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x42A5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A5B4u;
        // 0x42a5b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A5BCu;
}
