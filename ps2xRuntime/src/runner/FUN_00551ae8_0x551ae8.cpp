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

// Function: FUN_00551ae8
// Address: 0x551ae8 - 0x551b88
void FUN_00551ae8_0x551ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551ae8_0x551ae8");
#endif

    switch (ctx->pc) {
        case 0x551b1cu: goto label_551b1c;
        case 0x551b30u: goto label_551b30;
        case 0x551b44u: goto label_551b44;
        default: break;
    }

    ctx->pc = 0x551ae8u;

    // 0x551ae8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x551ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x551aec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x551aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x551af0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x551af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x551af4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x551af4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551af8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x551af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x551afc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x551afcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551b00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x551b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x551b04: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x551b04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551b08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x551b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x551b0c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x551b0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x551b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551b14: 0xc1651ec  jal         func_5947B0
    ctx->pc = 0x551B14u;
    SET_GPR_U32(ctx, 31, 0x551B1Cu);
    ctx->pc = 0x551B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551B14u;
    // 0x551b18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5947B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5947B0u, 0x551B14u, 0x551B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551B1Cu;
label_551b1c:
    // 0x551b1c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x551b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x551b20: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x551b20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x551b24: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x551b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x551b28: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x551b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x551b2c: 0x2451c418  addiu       $s1, $v0, -0x3BE8
    ctx->pc = 0x551b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951960));
label_551b30:
    // 0x551b30: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x551b30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x551b34: 0x2703821  addu        $a3, $s3, $s0
    ctx->pc = 0x551b34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x551b38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x551b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551b3c: 0xc165214  jal         func_594850
    ctx->pc = 0x551B3Cu;
    SET_GPR_U32(ctx, 31, 0x551B44u);
    ctx->pc = 0x551B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551B3Cu;
    // 0x551b40: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594850u, 0x551B3Cu, 0x551B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551B44u;
label_551b44:
    // 0x551b44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x551b44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x551b48: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x551b48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x551b4c: 0x2e03000c  sltiu       $v1, $s0, 0xC
    ctx->pc = 0x551b4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x551b50: 0xe454001c  swc1        $f20, 0x1C($v0)
    ctx->pc = 0x551b50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x551b54: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x551b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x551b58: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x551b58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x551b5c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x551B5Cu;
    {
        const bool branch_taken_0x551b5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x551B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551B5Cu;
        // 0x551b60: 0xe4540020  swc1        $f20, 0x20($v0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x551b5c) {
            ctx->pc = 0x551B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_551b30;
        }
    }
    ctx->pc = 0x551B64u;
    // 0x551b64: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x551b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x551b68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x551b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x551b6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x551b6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x551b70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x551b70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551b74: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x551b74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551b7c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x551b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x551b80: 0x3e00008  jr          $ra
    ctx->pc = 0x551B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551B80u;
        // 0x551b84: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551B88u;
}
