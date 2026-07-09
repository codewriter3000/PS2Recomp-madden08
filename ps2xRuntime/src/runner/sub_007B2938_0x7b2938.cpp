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

// Function: sub_007B2938
// Address: 0x7b2938 - 0x7b29c0
void sub_007B2938_0x7b2938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2938_0x7b2938");
#endif

    switch (ctx->pc) {
        case 0x7b298cu: goto label_7b298c;
        case 0x7b299cu: goto label_7b299c;
        default: break;
    }

    ctx->pc = 0x7b2938u;

    // 0x7b2938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b2938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b293c: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x7b293cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x7b2940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b2940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b2944: 0x24070400  addiu       $a3, $zero, 0x400
    ctx->pc = 0x7b2944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x7b2948: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b2948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b294c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b294cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b2950: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x7b2950u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7b2954: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b2954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b2958: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x7b2958u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x7b295c: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x7b295cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x7b2960: 0xa6000018  sh          $zero, 0x18($s0)
    ctx->pc = 0x7b2960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x7b2964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b2964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2968: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x7b2968u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x7b296c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x7b296cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7b2970: 0xa2000021  sb          $zero, 0x21($s0)
    ctx->pc = 0x7b2970u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b2974: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7b2974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x7b2978: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x7b2978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x7b297c: 0xa608001c  sh          $t0, 0x1C($s0)
    ctx->pc = 0x7b297cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 8));
    // 0x7b2980: 0xa602001a  sh          $v0, 0x1A($s0)
    ctx->pc = 0x7b2980u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x7b2984: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B2984u;
    SET_GPR_U32(ctx, 31, 0x7B298Cu);
    ctx->pc = 0x7B2988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2984u;
    // 0x7b2988: 0xa6020014  sh          $v0, 0x14($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B2984u, 0x7B298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B298Cu;
label_7b298c:
    // 0x7b298c: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x7b298cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x7b2990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b2990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2994: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B2994u;
    SET_GPR_U32(ctx, 31, 0x7B299Cu);
    ctx->pc = 0x7B2998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2994u;
    // 0x7b2998: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B2994u, 0x7B299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B299Cu;
label_7b299c:
    // 0x7b299c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b299cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b29a0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x7b29a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x7b29a4: 0x24632aa8  addiu       $v1, $v1, 0x2AA8
    ctx->pc = 0x7b29a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10920));
    // 0x7b29a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b29a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b29ac: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x7b29acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x7b29b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b29b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b29b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B29B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B29B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B29B4u;
        // 0x7b29b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B29B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B29BCu;
    // 0x7b29bc: 0x0  nop
    ctx->pc = 0x7b29bcu;
    // NOP
}
