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

// Function: sub_005B6E68
// Address: 0x5b6e68 - 0x5b6f48
void sub_005B6E68_0x5b6e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6E68_0x5b6e68");
#endif

    switch (ctx->pc) {
        case 0x5b6e7cu: goto label_5b6e7c;
        case 0x5b6e8cu: goto label_5b6e8c;
        case 0x5b6e94u: goto label_5b6e94;
        case 0x5b6ea4u: goto label_5b6ea4;
        case 0x5b6eacu: goto label_5b6eac;
        case 0x5b6ec4u: goto label_5b6ec4;
        case 0x5b6ef4u: goto label_5b6ef4;
        case 0x5b6f18u: goto label_5b6f18;
        default: break;
    }

    ctx->pc = 0x5b6e68u;

    // 0x5b6e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b6e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b6e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b6e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5b6e70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b6e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b6e74: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5B6E74u;
    SET_GPR_U32(ctx, 31, 0x5B6E7Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5B6E74u, 0x5B6E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6E7Cu;
label_5b6e7c:
    // 0x5b6e7c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5B6E7Cu;
    {
        const bool branch_taken_0x5b6e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6E7Cu;
        // 0x5b6e80: 0x8f8298b0  lw          $v0, -0x6750($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6e7c) {
            ctx->pc = 0x5B6F04u;
            goto label_5b6f04;
        }
    }
    ctx->pc = 0x5B6E84u;
    // 0x5b6e84: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B6E84u;
    SET_GPR_U32(ctx, 31, 0x5B6E8Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B6E84u, 0x5B6E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6E8Cu;
label_5b6e8c:
    // 0x5b6e8c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6E8Cu;
    SET_GPR_U32(ctx, 31, 0x5B6E94u);
    ctx->pc = 0x5B6E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6E8Cu;
    // 0x5b6e90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6E8Cu, 0x5B6E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6E94u;
label_5b6e94:
    // 0x5b6e94: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5b6e94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b6e98: 0x8f8298b0  lw          $v0, -0x6750($gp)
    ctx->pc = 0x5b6e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6e9c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B6E9Cu;
    SET_GPR_U32(ctx, 31, 0x5B6EA4u);
    ctx->pc = 0x5B6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6E9Cu;
    // 0x5b6ea0: 0xa04305c4  sb          $v1, 0x5C4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1476), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B6E9Cu, 0x5B6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6EA4u;
label_5b6ea4:
    // 0x5b6ea4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B6EA4u;
    SET_GPR_U32(ctx, 31, 0x5B6EACu);
    ctx->pc = 0x5B6EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6EA4u;
    // 0x5b6ea8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B6EA4u, 0x5B6EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6EACu;
label_5b6eac:
    // 0x5b6eac: 0x9050156b  lbu         $s0, 0x156B($v0)
    ctx->pc = 0x5b6eacu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5b6eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b6eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b6eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6eb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b6eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b6ebc: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x5B6EBCu;
    SET_GPR_U32(ctx, 31, 0x5B6EC4u);
    ctx->pc = 0x5B6EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6EBCu;
    // 0x5b6ec0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x5B6EBCu, 0x5B6EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6EC4u;
label_5b6ec4:
    // 0x5b6ec4: 0x2e030001  sltiu       $v1, $s0, 0x1
    ctx->pc = 0x5b6ec4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6ec8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x5b6ec8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x5b6ecc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B6ECCu;
    {
        const bool branch_taken_0x5b6ecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6ECCu;
        // 0x5b6ed0: 0x8f8498b0  lw          $a0, -0x6750($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6ecc) {
            ctx->pc = 0x5B6EECu;
            goto label_5b6eec;
        }
    }
    ctx->pc = 0x5B6ED4u;
    // 0x5b6ed4: 0x908305c4  lbu         $v1, 0x5C4($a0)
    ctx->pc = 0x5b6ed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1476)));
    // 0x5b6ed8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5b6ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5b6edc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B6EDCu;
    {
        const bool branch_taken_0x5b6edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B6EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6EDCu;
        // 0x5b6ee0: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6edc) {
            ctx->pc = 0x5B6EE8u;
            goto label_5b6ee8;
        }
    }
    ctx->pc = 0x5B6EE4u;
    // 0x5b6ee4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x5b6ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_5b6ee8:
    // 0x5b6ee8: 0xa08205c4  sb          $v0, 0x5C4($a0)
    ctx->pc = 0x5b6ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1476), (uint8_t)GPR_U32(ctx, 2));
label_5b6eec:
    // 0x5b6eec: 0xc16d92a  jal         func_5B64A8
    ctx->pc = 0x5B6EECu;
    SET_GPR_U32(ctx, 31, 0x5B6EF4u);
    ctx->pc = 0x5B64A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B64A8u, 0x5B6EECu, 0x5B6EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6EF4u;
label_5b6ef4:
    // 0x5b6ef4: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b6ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b6ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b6efc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5B6EFCu;
    {
        const bool branch_taken_0x5b6efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6EFCu;
        // 0x5b6f00: 0xa06205c5  sb          $v0, 0x5C5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1477), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6efc) {
            ctx->pc = 0x5B6F34u;
            goto label_5b6f34;
        }
    }
    ctx->pc = 0x5B6F04u;
label_5b6f04:
    // 0x5b6f04: 0xa04005c5  sb          $zero, 0x5C5($v0)
    ctx->pc = 0x5b6f04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1477), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b6f08: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b6f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6f0c: 0xa06005c4  sb          $zero, 0x5C4($v1)
    ctx->pc = 0x5b6f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1476), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b6f10: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B6F10u;
    SET_GPR_U32(ctx, 31, 0x5B6F18u);
    ctx->pc = 0x5B6F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6F10u;
    // 0x5b6f14: 0x8f9098b0  lw          $s0, -0x6750($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B6F10u, 0x5B6F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6F18u;
label_5b6f18:
    // 0x5b6f18: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b6f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b6f1c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b6f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b6f20: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b6f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b6f24: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5b6f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5b6f28: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5b6f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5b6f2c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5b6f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b6f30: 0xe60005c0  swc1        $f0, 0x5C0($s0)
    ctx->pc = 0x5b6f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1472), bits); }
label_5b6f34:
    // 0x5b6f34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b6f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b6f38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b6f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6F3Cu;
        // 0x5b6f40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6F44u;
    // 0x5b6f44: 0x0  nop
    ctx->pc = 0x5b6f44u;
    // NOP
}
