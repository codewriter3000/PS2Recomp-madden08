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

// Function: sub_0049E928
// Address: 0x49e928 - 0x49e9a8
void sub_0049E928_0x49e928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E928_0x49e928");
#endif

    switch (ctx->pc) {
        case 0x49e944u: goto label_49e944;
        case 0x49e978u: goto label_49e978;
        default: break;
    }

    ctx->pc = 0x49e928u;

    // 0x49e928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x49e928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x49e92c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49e92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e930: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x49e930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x49e934: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x49e934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x49e938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49e938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49e93c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49E93Cu;
    SET_GPR_U32(ctx, 31, 0x49E944u);
    ctx->pc = 0x49E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E93Cu;
    // 0x49e940: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49E93Cu, 0x49E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E944u;
label_49e944:
    // 0x49e944: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x49e944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x49e948: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x49e948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x49e94c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49e94cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x49e950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49e950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49e954: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x49e954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49e958: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x49e958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x49e95c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x49e95cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x49e960: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x49e960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49e964: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x49e964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x49e968: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x49e968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x49e96c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x49e96cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x49e970: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x49e970u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e974: 0x0  nop
    ctx->pc = 0x49e974u;
    // NOP
label_49e978:
    // 0x49e978: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x49e978u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x49e97c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x49e97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x49e980: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x49e980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x49e984: 0x0  nop
    ctx->pc = 0x49e984u;
    // NOP
    // 0x49e988: 0x0  nop
    ctx->pc = 0x49e988u;
    // NOP
    // 0x49e98c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x49E98Cu;
    {
        const bool branch_taken_0x49e98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E98Cu;
        // 0x49e990: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e98c) {
            ctx->pc = 0x49E978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49e978;
        }
    }
    ctx->pc = 0x49E994u;
    // 0x49e994: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x49e994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49e998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49e998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49e99c: 0x3e00008  jr          $ra
    ctx->pc = 0x49E99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E99Cu;
        // 0x49e9a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E9A4u;
    // 0x49e9a4: 0x0  nop
    ctx->pc = 0x49e9a4u;
    // NOP
}
