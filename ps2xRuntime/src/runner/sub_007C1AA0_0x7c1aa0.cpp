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

// Function: sub_007C1AA0
// Address: 0x7c1aa0 - 0x7c1b38
void sub_007C1AA0_0x7c1aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1AA0_0x7c1aa0");
#endif

    switch (ctx->pc) {
        case 0x7c1ac4u: goto label_7c1ac4;
        case 0x7c1adcu: goto label_7c1adc;
        case 0x7c1af0u: goto label_7c1af0;
        case 0x7c1b04u: goto label_7c1b04;
        default: break;
    }

    ctx->pc = 0x7c1aa0u;

    // 0x7c1aa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c1aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c1aa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c1aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c1aa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c1aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c1aac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7c1aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1ab0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c1ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c1ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1ab8: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7c1ab8u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x7c1abc: 0xc1f0632  jal         func_7C18C8
    ctx->pc = 0x7C1ABCu;
    SET_GPR_U32(ctx, 31, 0x7C1AC4u);
    ctx->pc = 0x7C1AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1ABCu;
    // 0x7c1ac0: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18C8u, 0x7C1ABCu, 0x7C1AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1AC4u;
label_7c1ac4:
    // 0x7c1ac4: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x7c1ac4u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
    // 0x7c1ac8: 0x4a0020f0  viadd       $vi3, $vi4, $vi0
    ctx->pc = 0x7c1ac8u;
    ctx->vi[3] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1acc: 0x4a000170  viadd       $vi5, $vi0, $vi0
    ctx->pc = 0x7c1accu;
    ctx->vi[5] = ctx->vi[0] + ctx->vi[0];
    // 0x7c1ad0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7c1ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7c1ad4: 0xc1f07f0  jal         func_7C1FC0
    ctx->pc = 0x7C1AD4u;
    SET_GPR_U32(ctx, 31, 0x7C1ADCu);
    ctx->pc = 0x7C1AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1AD4u;
    // 0x7c1ad8: 0x2484ca40  addiu       $a0, $a0, -0x35C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FC0u, 0x7C1AD4u, 0x7C1ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1ADCu;
label_7c1adc:
    // 0x7c1adc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7c1adcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7c1ae0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x7c1ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x7c1ae4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7c1ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7c1ae8: 0xc1f06a0  jal         func_7C1A80
    ctx->pc = 0x7C1AE8u;
    SET_GPR_U32(ctx, 31, 0x7C1AF0u);
    ctx->pc = 0x7C1AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1AE8u;
    // 0x7c1aec: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1A80u, 0x7C1AE8u, 0x7C1AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1AF0u;
label_7c1af0:
    // 0x7c1af0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7c1af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7c1af4: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x7c1af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x7c1af8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7c1af8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7c1afc: 0xc1f06a6  jal         func_7C1A98
    ctx->pc = 0x7C1AFCu;
    SET_GPR_U32(ctx, 31, 0x7C1B04u);
    ctx->pc = 0x7C1B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1AFCu;
    // 0x7c1b00: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1A98u, 0x7C1AFCu, 0x7C1B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1B04u;
label_7c1b04:
    // 0x7c1b04: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7c1b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7c1b08: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x7c1b08u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7c1b0c: 0x2463ca70  addiu       $v1, $v1, -0x3590
    ctx->pc = 0x7c1b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953584));
    // 0x7c1b10: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7c1b10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7c1b14: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7c1b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7c1b18: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7c1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7c1b1c: 0x48c2d800  ctc2.ni     $v0, $vi27
    ctx->pc = 0x7c1b1cu;
    ctx->vu0_xitop = GPR_U32(ctx, 2) & 0x3FF;
    // 0x7c1b20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c1b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c1b24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c1b24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c1b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c1b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1B2Cu;
        // 0x7c1b30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1B34u;
    // 0x7c1b34: 0x0  nop
    ctx->pc = 0x7c1b34u;
    // NOP
}
