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

// Function: sub_00794E58
// Address: 0x794e58 - 0x794ef8
void sub_00794E58_0x794e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794E58_0x794e58");
#endif

    switch (ctx->pc) {
        case 0x794e78u: goto label_794e78;
        case 0x794ed4u: goto label_794ed4;
        default: break;
    }

    ctx->pc = 0x794e58u;

    // 0x794e58: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x794e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x794e5c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x794e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x794e60: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x794e60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x794e64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x794e64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794e68: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x794e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x794e6c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x794e6cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x794e70: 0xc1e3542  jal         func_78D508
    ctx->pc = 0x794E70u;
    SET_GPR_U32(ctx, 31, 0x794E78u);
    ctx->pc = 0x794E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794E70u;
    // 0x794e74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D508u, 0x794E70u, 0x794E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794E78u;
label_794e78:
    // 0x794e78: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794e7c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x794E7Cu;
    {
        const bool branch_taken_0x794e7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x794E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794E7Cu;
        // 0x794e80: 0x2c420014  sltiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x794e7c) {
            ctx->pc = 0x794E98u;
            goto label_794e98;
        }
    }
    ctx->pc = 0x794E84u;
    // 0x794e84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x794e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794e88: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x794E88u;
    {
        const bool branch_taken_0x794e88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x794E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794E88u;
        // 0x794e8c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794e88) {
            ctx->pc = 0x794EB4u;
            goto label_794eb4;
        }
    }
    ctx->pc = 0x794E90u;
    // 0x794e90: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x794E90u;
    {
        const bool branch_taken_0x794e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794E90u;
        // 0x794e94: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794e90) {
            ctx->pc = 0x794EE4u;
            goto label_794ee4;
        }
    }
    ctx->pc = 0x794E98u;
label_794e98:
    // 0x794e98: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x794e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x794e9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x794e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x794ea0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x794ea0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x794ea4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x794ea4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x794ea8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x794ea8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x794eac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x794EACu;
    {
        const bool branch_taken_0x794eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794EACu;
        // 0x794eb0: 0xa3a20038  sb          $v0, 0x38($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794eac) {
            ctx->pc = 0x794ECCu;
            goto label_794ecc;
        }
    }
    ctx->pc = 0x794EB4u;
label_794eb4:
    // 0x794eb4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x794eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x794eb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x794eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x794ebc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x794ebcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x794ec0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x794ec0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x794ec4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x794ec4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x794ec8: 0xa3a20039  sb          $v0, 0x39($sp)
    ctx->pc = 0x794ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 57), (uint8_t)GPR_U32(ctx, 2));
label_794ecc:
    // 0x794ecc: 0xc1e35c8  jal         func_78D720
    ctx->pc = 0x794ECCu;
    SET_GPR_U32(ctx, 31, 0x794ED4u);
    ctx->pc = 0x794ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794ECCu;
    // 0x794ed0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D720u, 0x794ECCu, 0x794ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794ED4u;
label_794ed4:
    // 0x794ed4: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x794ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x794ed8: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x794ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x794edc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794ee0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x794ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_794ee4:
    // 0x794ee4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x794ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x794ee8: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x794ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x794eec: 0x3e00008  jr          $ra
    ctx->pc = 0x794EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794EECu;
        // 0x794ef0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794EF4u;
    // 0x794ef4: 0x0  nop
    ctx->pc = 0x794ef4u;
    // NOP
}
