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

// Function: sub_00631180
// Address: 0x631180 - 0x631248
void sub_00631180_0x631180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00631180_0x631180");
#endif

    switch (ctx->pc) {
        case 0x6311b4u: goto label_6311b4;
        case 0x6311ccu: goto label_6311cc;
        case 0x6311d8u: goto label_6311d8;
        case 0x6311e4u: goto label_6311e4;
        default: break;
    }

    ctx->pc = 0x631180u;

    // 0x631180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x631180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x631184: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x631184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x631188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x631188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x63118c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x63118cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631190: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x631190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x631194: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x631194u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631198: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x631198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x63119c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63119cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6311a0: 0x92220034  lbu         $v0, 0x34($s1)
    ctx->pc = 0x6311a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x6311a4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6311A4u;
    {
        const bool branch_taken_0x6311a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6311A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6311A4u;
        // 0x6311a8: 0x30b300ff  andi        $s3, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6311a4) {
            ctx->pc = 0x631220u;
            goto label_631220;
        }
    }
    ctx->pc = 0x6311ACu;
    // 0x6311ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6311ACu;
    SET_GPR_U32(ctx, 31, 0x6311B4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6311ACu, 0x6311B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6311B4u;
label_6311b4:
    // 0x6311b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6311b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6311b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6311b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6311bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6311bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6311c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6311c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6311c4: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x6311C4u;
    SET_GPR_U32(ctx, 31, 0x6311CCu);
    ctx->pc = 0x6311C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6311C4u;
    // 0x6311c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x6311C4u, 0x6311CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6311CCu;
label_6311cc:
    // 0x6311cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6311ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6311d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6311D0u;
    SET_GPR_U32(ctx, 31, 0x6311D8u);
    ctx->pc = 0x6311D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6311D0u;
    // 0x6311d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6311D0u, 0x6311D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6311D8u;
label_6311d8:
    // 0x6311d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6311d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6311dc: 0xc18c0ac  jal         func_6302B0
    ctx->pc = 0x6311DCu;
    SET_GPR_U32(ctx, 31, 0x6311E4u);
    ctx->pc = 0x6311E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6311DCu;
    // 0x6311e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6302B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6302B0u, 0x6311DCu, 0x6311E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6311E4u;
label_6311e4:
    // 0x6311e4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x6311e4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x6311e8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6311e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6311ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6311ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6311f0: 0x0  nop
    ctx->pc = 0x6311f0u;
    // NOP
    // 0x6311f4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6311f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6311f8: 0x0  nop
    ctx->pc = 0x6311f8u;
    // NOP
    // 0x6311fc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x6311FCu;
    {
        const bool branch_taken_0x6311fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x631200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6311FCu;
        // 0x631200: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6311fc) {
            ctx->pc = 0x631228u;
            goto label_631228;
        }
    }
    ctx->pc = 0x631204u;
    // 0x631204: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x631204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x631208: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x631208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x63120c: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x63120cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x631210: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x631210u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631214: 0x0  nop
    ctx->pc = 0x631214u;
    // NOP
    // 0x631218: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x631218u;
    {
        const bool branch_taken_0x631218 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x63121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631218u;
        // 0x63121c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631218) {
            ctx->pc = 0x631228u;
            goto label_631228;
        }
    }
    ctx->pc = 0x631220u;
label_631220:
    // 0x631220: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x631220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631224: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x631224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_631228:
    // 0x631228: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x631228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63122c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x63122cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x631230: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x631230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x631234: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x631234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x631238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x631238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63123c: 0x3e00008  jr          $ra
    ctx->pc = 0x63123Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x631240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63123Cu;
        // 0x631240: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63123Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x631244u;
    // 0x631244: 0x0  nop
    ctx->pc = 0x631244u;
    // NOP
}
