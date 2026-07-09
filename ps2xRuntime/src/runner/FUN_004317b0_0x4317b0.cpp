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

// Function: FUN_004317b0
// Address: 0x4317b0 - 0x431858
void FUN_004317b0_0x4317b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004317b0_0x4317b0");
#endif

    switch (ctx->pc) {
        case 0x4317d0u: goto label_4317d0;
        case 0x4317d8u: goto label_4317d8;
        case 0x43180cu: goto label_43180c;
        case 0x431820u: goto label_431820;
        case 0x43182cu: goto label_43182c;
        case 0x431840u: goto label_431840;
        default: break;
    }

    ctx->pc = 0x4317b0u;

    // 0x4317b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4317b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4317b4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4317b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4317b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4317b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4317bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4317bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4317c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4317c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4317c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4317c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4317c8: 0xc15480a  jal         func_552028
    ctx->pc = 0x4317C8u;
    SET_GPR_U32(ctx, 31, 0x4317D0u);
    ctx->pc = 0x4317CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4317C8u;
    // 0x4317cc: 0x24841050  addiu       $a0, $a0, 0x1050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x4317C8u, 0x4317D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4317D0u;
label_4317d0:
    // 0x4317d0: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x4317D0u;
    SET_GPR_U32(ctx, 31, 0x4317D8u);
    ctx->pc = 0x4317D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4317D0u;
    // 0x4317d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x4317D0u, 0x4317D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4317D8u;
label_4317d8:
    // 0x4317d8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4317d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4317dc: 0x24713dd8  addiu       $s1, $v1, 0x3DD8
    ctx->pc = 0x4317dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 15832));
    // 0x4317e0: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x4317e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943DF9u));
    // 0x4317e4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4317E4u;
    {
        const bool branch_taken_0x4317e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4317E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4317E4u;
        // 0x4317e8: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4317e4) {
            ctx->pc = 0x43182Cu;
            goto label_43182c;
        }
    }
    ctx->pc = 0x4317ECu;
    // 0x4317ec: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x4317ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4317f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4317f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4317f4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4317F4u;
    {
        const bool branch_taken_0x4317f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4317F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4317F4u;
        // 0x4317f8: 0x26423dd8  addiu       $v0, $s2, 0x3DD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4317f4) {
            ctx->pc = 0x431830u;
            goto label_431830;
        }
    }
    ctx->pc = 0x4317FCu;
    // 0x4317fc: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x4317fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x431800: 0xc62d0010  lwc1        $f13, 0x10($s1)
    ctx->pc = 0x431800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x431804: 0xc1a0796  jal         func_681E58
    ctx->pc = 0x431804u;
    SET_GPR_U32(ctx, 31, 0x43180Cu);
    ctx->pc = 0x431808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431804u;
    // 0x431808: 0x8e503dd8  lw          $s0, 0x3DD8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 15832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E58u, 0x431804u, 0x43180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43180Cu;
label_43180c:
    // 0x43180c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x43180cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x431810: 0x3c014323  lui         $at, 0x4323
    ctx->pc = 0x431810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17187 << 16));
    // 0x431814: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431818: 0xc1a076a  jal         func_681DA8
    ctx->pc = 0x431818u;
    SET_GPR_U32(ctx, 31, 0x431820u);
    ctx->pc = 0x43181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431818u;
    // 0x43181c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681DA8u, 0x431818u, 0x431820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431820u;
label_431820:
    // 0x431820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x431820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431824: 0xc18755a  jal         func_61D568
    ctx->pc = 0x431824u;
    SET_GPR_U32(ctx, 31, 0x43182Cu);
    ctx->pc = 0x431828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431824u;
    // 0x431828: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61D568u, 0x431824u, 0x43182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43182Cu;
label_43182c:
    // 0x43182c: 0x26423dd8  addiu       $v0, $s2, 0x3DD8
    ctx->pc = 0x43182cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
label_431830:
    // 0x431830: 0xa0400023  sb          $zero, 0x23($v0)
    ctx->pc = 0x431830u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x431834: 0xa0400021  sb          $zero, 0x21($v0)
    ctx->pc = 0x431834u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x431838: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x431838u;
    SET_GPR_U32(ctx, 31, 0x431840u);
    ctx->pc = 0x43183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431838u;
    // 0x43183c: 0xa0400022  sb          $zero, 0x22($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 34), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x431838u, 0x431840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431840u;
label_431840:
    // 0x431840: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x431840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x431844: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x431844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x431848: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x431848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43184c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43184cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x431850: 0x3e00008  jr          $ra
    ctx->pc = 0x431850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431850u;
        // 0x431854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431858u;
}
