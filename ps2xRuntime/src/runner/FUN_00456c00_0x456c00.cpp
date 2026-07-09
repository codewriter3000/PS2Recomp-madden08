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

// Function: FUN_00456c00
// Address: 0x456c00 - 0x456d1c
void FUN_00456c00_0x456c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456c00_0x456c00");
#endif

    switch (ctx->pc) {
        case 0x456c30u: goto label_456c30;
        case 0x456c40u: goto label_456c40;
        case 0x456c5cu: goto label_456c5c;
        case 0x456c74u: goto label_456c74;
        case 0x456c8cu: goto label_456c8c;
        case 0x456ca8u: goto label_456ca8;
        case 0x456cc4u: goto label_456cc4;
        case 0x456ce4u: goto label_456ce4;
        case 0x456cf0u: goto label_456cf0;
        case 0x456d04u: goto label_456d04;
        default: break;
    }

    ctx->pc = 0x456c00u;

    // 0x456c00: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x456c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x456c04: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x456c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x456c08: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x456c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x456c0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x456c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456c10: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x456c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x456c14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x456c14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456c18: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x456c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x456c1c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x456c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x456c20: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x456c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x456c24: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x456c24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x456c28: 0xc0f56f2  jal         func_3D5BC8
    ctx->pc = 0x456C28u;
    SET_GPR_U32(ctx, 31, 0x456C30u);
    ctx->pc = 0x456C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C28u;
    // 0x456c2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5BC8u, 0x456C28u, 0x456C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C30u;
label_456c30:
    // 0x456c30: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x456c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x456c34: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x456c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x456c38: 0xc0fa518  jal         func_3E9460
    ctx->pc = 0x456C38u;
    SET_GPR_U32(ctx, 31, 0x456C40u);
    ctx->pc = 0x456C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C38u;
    // 0x456c3c: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9460u, 0x456C38u, 0x456C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C40u;
label_456c40:
    // 0x456c40: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456c40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x456c44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456c48: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x456c48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x456c4c: 0x24c6f880  addiu       $a2, $a2, -0x780
    ctx->pc = 0x456c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965376));
    // 0x456c50: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x456c54: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x456C54u;
    SET_GPR_U32(ctx, 31, 0x456C5Cu);
    ctx->pc = 0x456C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C54u;
    // 0x456c58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x456C54u, 0x456C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C5Cu;
label_456c5c:
    // 0x456c5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x456c60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456c64: 0x24c6f888  addiu       $a2, $a2, -0x778
    ctx->pc = 0x456c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965384));
    // 0x456c68: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x456c6c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x456C6Cu;
    SET_GPR_U32(ctx, 31, 0x456C74u);
    ctx->pc = 0x456C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C6Cu;
    // 0x456c70: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x456C6Cu, 0x456C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C74u;
label_456c74:
    // 0x456c74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456c74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x456c78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456c7c: 0x24c6f890  addiu       $a2, $a2, -0x770
    ctx->pc = 0x456c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965392));
    // 0x456c80: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x456c84: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x456C84u;
    SET_GPR_U32(ctx, 31, 0x456C8Cu);
    ctx->pc = 0x456C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456C84u;
    // 0x456c88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x456C84u, 0x456C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456C8Cu;
label_456c8c:
    // 0x456c8c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x456c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x456c90: 0x3c070601  lui         $a3, 0x601
    ctx->pc = 0x456c90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1537 << 16));
    // 0x456c94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x456c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456c98: 0x24c62680  addiu       $a2, $a2, 0x2680
    ctx->pc = 0x456c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9856));
    // 0x456c9c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x456c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x456ca0: 0xc0f7454  jal         func_3DD150
    ctx->pc = 0x456CA0u;
    SET_GPR_U32(ctx, 31, 0x456CA8u);
    ctx->pc = 0x456CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CA0u;
    // 0x456ca4: 0x34e70084  ori         $a3, $a3, 0x84 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)132);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD150u, 0x456CA0u, 0x456CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CA8u;
label_456ca8:
    // 0x456ca8: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x456ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x456cac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x456cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456cb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x456cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456cb4: 0x34a56c65  ori         $a1, $a1, 0x6C65
    ctx->pc = 0x456cb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27749);
    // 0x456cb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x456cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456cbc: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x456CBCu;
    SET_GPR_U32(ctx, 31, 0x456CC4u);
    ctx->pc = 0x456CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CBCu;
    // 0x456cc0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x456CBCu, 0x456CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CC4u;
label_456cc4:
    // 0x456cc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x456cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x456cc8: 0x3c057072  lui         $a1, 0x7072
    ctx->pc = 0x456cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28786 << 16));
    // 0x456ccc: 0x24c6f898  addiu       $a2, $a2, -0x768
    ctx->pc = 0x456cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965400));
    // 0x456cd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x456cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456cd4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x456cd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x456cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456cdc: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x456CDCu;
    SET_GPR_U32(ctx, 31, 0x456CE4u);
    ctx->pc = 0x456CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CDCu;
    // 0x456ce0: 0x34a56976  ori         $a1, $a1, 0x6976 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26998);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x456CDCu, 0x456CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CE4u;
label_456ce4:
    // 0x456ce4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x456ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456ce8: 0xc115be0  jal         func_456F80
    ctx->pc = 0x456CE8u;
    SET_GPR_U32(ctx, 31, 0x456CF0u);
    ctx->pc = 0x456CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CE8u;
    // 0x456cec: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x456CE8u, 0x456CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456CF0u;
label_456cf0:
    // 0x456cf0: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x456cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x456cf4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x456cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456cf8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x456cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x456cfc: 0xc0d6bf4  jal         func_35AFD0
    ctx->pc = 0x456CFCu;
    SET_GPR_U32(ctx, 31, 0x456D04u);
    ctx->pc = 0x456D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456CFCu;
    // 0x456d00: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35AFD0u, 0x456CFCu, 0x456D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456D04u;
label_456d04:
    // 0x456d04: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x456d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x456d08: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x456d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x456d0c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x456d0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x456d10: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x456d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x456d14: 0x3e00008  jr          $ra
    ctx->pc = 0x456D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D14u;
        // 0x456d18: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456D1Cu;
}
