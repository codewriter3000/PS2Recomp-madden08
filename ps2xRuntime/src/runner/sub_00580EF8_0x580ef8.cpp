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

// Function: sub_00580EF8
// Address: 0x580ef8 - 0x580fc8
void sub_00580EF8_0x580ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00580EF8_0x580ef8");
#endif

    switch (ctx->pc) {
        case 0x580f30u: goto label_580f30;
        case 0x580f44u: goto label_580f44;
        case 0x580f88u: goto label_580f88;
        case 0x580f94u: goto label_580f94;
        default: break;
    }

    ctx->pc = 0x580ef8u;

    // 0x580ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x580ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x580efc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x580efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x580f00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x580f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x580f04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x580f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x580f08: 0x24500980  addiu       $s0, $v0, 0x980
    ctx->pc = 0x580f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2432));
    // 0x580f0c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x580f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x580f10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x580f10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580f14: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x580f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x580f18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x580f18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580f20: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x580f20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580f24: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x580f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x580f28: 0x8e910030  lw          $s1, 0x30($s4)
    ctx->pc = 0x580f28u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x580f2c: 0x0  nop
    ctx->pc = 0x580f2cu;
    // NOP
label_580f30:
    // 0x580f30: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x580f30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x580f34: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x580F34u;
    {
        const bool branch_taken_0x580f34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x580F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580F34u;
        // 0x580f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580f34) {
            ctx->pc = 0x580F4Cu;
            goto label_580f4c;
        }
    }
    ctx->pc = 0x580F3Cu;
    // 0x580f3c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x580F3Cu;
    SET_GPR_U32(ctx, 31, 0x580F44u);
    ctx->pc = 0x580F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580F3Cu;
    // 0x580f40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x580F3Cu, 0x580F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580F44u;
label_580f44:
    // 0x580f44: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x580f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x580f48: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x580f48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
label_580f4c:
    // 0x580f4c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x580f4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x580f50: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x580f50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x580f54: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x580f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x580f58: 0x2e43004e  sltiu       $v1, $s2, 0x4E
    ctx->pc = 0x580f58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)78) ? 1 : 0);
    // 0x580f5c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x580f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x580f60: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x580f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x580f64: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x580f64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x580f68: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x580F68u;
    {
        const bool branch_taken_0x580f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x580F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580F68u;
        // 0x580f6c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580f68) {
            ctx->pc = 0x580F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580f30;
        }
    }
    ctx->pc = 0x580F70u;
    // 0x580f70: 0x3c014500  lui         $at, 0x4500
    ctx->pc = 0x580f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17664 << 16));
    // 0x580f74: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x580f74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x580f78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x580f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580f7c: 0x26850008  addiu       $a1, $s4, 0x8
    ctx->pc = 0x580f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x580f80: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x580F80u;
    SET_GPR_U32(ctx, 31, 0x580F88u);
    ctx->pc = 0x580F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580F80u;
    // 0x580f84: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x580F80u, 0x580F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580F88u;
label_580f88:
    // 0x580f88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x580f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580f8c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x580F8Cu;
    SET_GPR_U32(ctx, 31, 0x580F94u);
    ctx->pc = 0x580F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580F8Cu;
    // 0x580f90: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x580F8Cu, 0x580F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580F94u;
label_580f94:
    // 0x580f94: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x580f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x580f98: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x580f98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x580f9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x580f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x580fa0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x580fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x580fa4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x580fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x580fa8: 0xae820020  sw          $v0, 0x20($s4)
    ctx->pc = 0x580fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 2));
    // 0x580fac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x580facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580fb0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x580fb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580fb4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x580fb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580fb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x580FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580FBCu;
        // 0x580fc0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580FC4u;
    // 0x580fc4: 0x0  nop
    ctx->pc = 0x580fc4u;
    // NOP
}
