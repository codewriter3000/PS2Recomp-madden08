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

// Function: FUN_00814e80
// Address: 0x814e80 - 0x814f30
void FUN_00814e80_0x814e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814e80_0x814e80");
#endif

    switch (ctx->pc) {
        case 0x814e9cu: goto label_814e9c;
        default: break;
    }

    ctx->pc = 0x814e80u;

    // 0x814e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x814e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x814e84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x814e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814e88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x814e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x814e8c: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x814e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x814e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814e94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x814E94u;
    SET_GPR_U32(ctx, 31, 0x814E9Cu);
    ctx->pc = 0x814E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814E94u;
    // 0x814e98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x814E94u, 0x814E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814E9Cu;
label_814e9c:
    // 0x814e9c: 0xde030100  ld          $v1, 0x100($s0)
    ctx->pc = 0x814e9cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x814ea0: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x814ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x814ea4: 0xde060108  ld          $a2, 0x108($s0)
    ctx->pc = 0x814ea4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x814ea8: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x814ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x814eac: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x814eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x814eb0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x814eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x814eb4: 0x34847fff  ori         $a0, $a0, 0x7FFF
    ctx->pc = 0x814eb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32767);
    // 0x814eb8: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x814eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x814ebc: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x814ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x814ec0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x814ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x814ec4: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x814ec4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
    // 0x814ec8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x814ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x814ecc: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x814eccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x814ed0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x814ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x814ed4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x814ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x814ed8: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x814ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x814edc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x814edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x814ee0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x814ee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x814ee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x814ee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x814ee8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x814ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x814eec: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x814eecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x814ef0: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x814ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x814ef4: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x814ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x814ef8: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x814ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x814efc: 0xfe020140  sd          $v0, 0x140($s0)
    ctx->pc = 0x814efcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 320), GPR_U64(ctx, 2));
    // 0x814f00: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x814f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x814f04: 0xfe030100  sd          $v1, 0x100($s0)
    ctx->pc = 0x814f04u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 256), GPR_U64(ctx, 3));
    // 0x814f08: 0xfe060108  sd          $a2, 0x108($s0)
    ctx->pc = 0x814f08u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 264), GPR_U64(ctx, 6));
    // 0x814f0c: 0xfe050118  sd          $a1, 0x118($s0)
    ctx->pc = 0x814f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 280), GPR_U64(ctx, 5));
    // 0x814f10: 0xfe040148  sd          $a0, 0x148($s0)
    ctx->pc = 0x814f10u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 328), GPR_U64(ctx, 4));
    // 0x814f14: 0xe6000080  swc1        $f0, 0x80($s0)
    ctx->pc = 0x814f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x814f18: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x814f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x814f1c: 0xfe000110  sd          $zero, 0x110($s0)
    ctx->pc = 0x814f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 272), GPR_U64(ctx, 0));
    // 0x814f20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x814f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814f28: 0x3e00008  jr          $ra
    ctx->pc = 0x814F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814F28u;
        // 0x814f2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814F30u;
}
