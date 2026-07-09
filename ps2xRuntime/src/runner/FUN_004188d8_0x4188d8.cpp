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

// Function: FUN_004188d8
// Address: 0x4188d8 - 0x418970
void FUN_004188d8_0x4188d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004188d8_0x4188d8");
#endif

    switch (ctx->pc) {
        case 0x4188d8u: goto label_4188d8;
        case 0x4188dcu: goto label_4188dc;
        case 0x4188e0u: goto label_4188e0;
        case 0x4188e4u: goto label_4188e4;
        case 0x4188e8u: goto label_4188e8;
        case 0x4188ecu: goto label_4188ec;
        case 0x4188f0u: goto label_4188f0;
        case 0x4188f4u: goto label_4188f4;
        case 0x4188f8u: goto label_4188f8;
        case 0x4188fcu: goto label_4188fc;
        case 0x418900u: goto label_418900;
        case 0x418904u: goto label_418904;
        case 0x418908u: goto label_418908;
        case 0x41890cu: goto label_41890c;
        case 0x418910u: goto label_418910;
        case 0x418914u: goto label_418914;
        case 0x418918u: goto label_418918;
        case 0x41891cu: goto label_41891c;
        case 0x418920u: goto label_418920;
        case 0x418924u: goto label_418924;
        case 0x418928u: goto label_418928;
        case 0x41892cu: goto label_41892c;
        case 0x418930u: goto label_418930;
        case 0x418934u: goto label_418934;
        case 0x418938u: goto label_418938;
        case 0x41893cu: goto label_41893c;
        case 0x418940u: goto label_418940;
        case 0x418944u: goto label_418944;
        case 0x418948u: goto label_418948;
        case 0x41894cu: goto label_41894c;
        case 0x418950u: goto label_418950;
        case 0x418954u: goto label_418954;
        case 0x418958u: goto label_418958;
        case 0x41895cu: goto label_41895c;
        case 0x418960u: goto label_418960;
        case 0x418964u: goto label_418964;
        case 0x418968u: goto label_418968;
        case 0x41896cu: goto label_41896c;
        default: break;
    }

    ctx->pc = 0x4188d8u;

label_4188d8:
    // 0x4188d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4188d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4188dc:
    // 0x4188dc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4188dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4188e0:
    // 0x4188e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4188e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4188e4:
    // 0x4188e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4188e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4188e8:
    // 0x4188e8: 0xc154890  jal         func_552240
label_4188ec:
    if (ctx->pc == 0x4188ECu) {
        ctx->pc = 0x4188ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188E8u;
        // 0x4188ec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188F0u;
        goto label_4188f0;
    }
    ctx->pc = 0x4188E8u;
    SET_GPR_U32(ctx, 31, 0x4188F0u);
    ctx->pc = 0x4188ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4188E8u;
    // 0x4188ec: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4188E8u, 0x4188F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4188F0u;
label_4188f0:
    // 0x4188f0: 0xc1d400e  jal         func_750038
label_4188f4:
    if (ctx->pc == 0x4188F4u) {
        ctx->pc = 0x4188F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188F0u;
        // 0x4188f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4188F8u;
        goto label_4188f8;
    }
    ctx->pc = 0x4188F0u;
    SET_GPR_U32(ctx, 31, 0x4188F8u);
    ctx->pc = 0x4188F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4188F0u;
    // 0x4188f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x4188F0u, 0x4188F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4188F8u;
label_4188f8:
    // 0x4188f8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4188f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_4188fc:
    // 0x4188fc: 0xc11ad58  jal         func_46B560
label_418900:
    if (ctx->pc == 0x418900u) {
        ctx->pc = 0x418900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4188FCu;
        // 0x418900: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418904u;
        goto label_418904;
    }
    ctx->pc = 0x4188FCu;
    SET_GPR_U32(ctx, 31, 0x418904u);
    ctx->pc = 0x418900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4188FCu;
    // 0x418900: 0x24843780  addiu       $a0, $a0, 0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x4188FCu, 0x418904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418904u;
label_418904:
    // 0x418904: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x418904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_418908:
    // 0x418908: 0xc11ad9e  jal         func_46B678
label_41890c:
    if (ctx->pc == 0x41890Cu) {
        ctx->pc = 0x41890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418908u;
        // 0x41890c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418910u;
        goto label_418910;
    }
    ctx->pc = 0x418908u;
    SET_GPR_U32(ctx, 31, 0x418910u);
    ctx->pc = 0x41890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418908u;
    // 0x41890c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x418908u, 0x418910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418910u;
label_418910:
    // 0x418910: 0xc1623f8  jal         func_588FE0
label_418914:
    if (ctx->pc == 0x418914u) {
        ctx->pc = 0x418914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418910u;
        // 0x418914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418918u;
        goto label_418918;
    }
    ctx->pc = 0x418910u;
    SET_GPR_U32(ctx, 31, 0x418918u);
    ctx->pc = 0x418914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418910u;
    // 0x418914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588FE0u, 0x418910u, 0x418918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418918u;
label_418918:
    // 0x418918: 0xc162a88  jal         func_58AA20
label_41891c:
    if (ctx->pc == 0x41891Cu) {
        ctx->pc = 0x41891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418918u;
        // 0x41891c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418920u;
        goto label_418920;
    }
    ctx->pc = 0x418918u;
    SET_GPR_U32(ctx, 31, 0x418920u);
    ctx->pc = 0x41891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418918u;
    // 0x41891c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA20u, 0x418918u, 0x418920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418920u;
label_418920:
    // 0x418920: 0x8f900aec  lw          $s0, 0xAEC($gp)
    ctx->pc = 0x418920u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2796)));
label_418924:
    // 0x418924: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_418928:
    if (ctx->pc == 0x418928u) {
        ctx->pc = 0x418928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418924u;
        // 0x418928: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41892Cu;
        goto label_41892c;
    }
    ctx->pc = 0x418924u;
    {
        const bool branch_taken_0x418924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x418928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418924u;
        // 0x418928: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418924) {
            ctx->pc = 0x418948u;
            goto label_418948;
        }
    }
    ctx->pc = 0x41892Cu;
label_41892c:
    // 0x41892c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x41892cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_418930:
    // 0x418930: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x418930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_418934:
    // 0x418934: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x418934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_418938:
    // 0x418938: 0x60f809  jalr        $v1
label_41893c:
    if (ctx->pc == 0x41893Cu) {
        ctx->pc = 0x41893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418938u;
        // 0x41893c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418940u;
        goto label_418940;
    }
    ctx->pc = 0x418938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418940u);
        ctx->pc = 0x41893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418938u;
        // 0x41893c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418938u, 0x418940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418940u;
label_418940:
    // 0x418940: 0x10000006  b           . + 4 + (0x6 << 2)
label_418944:
    if (ctx->pc == 0x418944u) {
        ctx->pc = 0x418944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418940u;
        // 0x418944: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418948u;
        goto label_418948;
    }
    ctx->pc = 0x418940u;
    {
        const bool branch_taken_0x418940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418940u;
        // 0x418944: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418940) {
            ctx->pc = 0x41895Cu;
            goto label_41895c;
        }
    }
    ctx->pc = 0x418948u;
label_418948:
    // 0x418948: 0x8f820ae4  lw          $v0, 0xAE4($gp)
    ctx->pc = 0x418948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2788)));
label_41894c:
    // 0x41894c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418950:
    if (ctx->pc == 0x418950u) {
        ctx->pc = 0x418950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41894Cu;
        // 0x418950: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418954u;
        goto label_418954;
    }
    ctx->pc = 0x41894Cu;
    {
        const bool branch_taken_0x41894c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41894Cu;
        // 0x418950: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41894c) {
            ctx->pc = 0x418960u;
            goto label_418960;
        }
    }
    ctx->pc = 0x418954u;
label_418954:
    // 0x418954: 0x40f809  jalr        $v0
label_418958:
    if (ctx->pc == 0x418958u) {
        ctx->pc = 0x418958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418954u;
        // 0x418958: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41895Cu;
        goto label_41895c;
    }
    ctx->pc = 0x418954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x41895Cu);
        ctx->pc = 0x418958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418954u;
        // 0x418958: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418954u, 0x41895Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x41895Cu;
label_41895c:
    // 0x41895c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41895cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_418960:
    // 0x418960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418964:
    // 0x418964: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x418964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418968:
    // 0x418968: 0x3e00008  jr          $ra
label_41896c:
    if (ctx->pc == 0x41896Cu) {
        ctx->pc = 0x41896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418968u;
        // 0x41896c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418970u;
        goto label_fallthrough_0x418968;
    }
    ctx->pc = 0x418968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418968u;
        // 0x41896c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418968:
    ctx->pc = 0x418970u;
}
