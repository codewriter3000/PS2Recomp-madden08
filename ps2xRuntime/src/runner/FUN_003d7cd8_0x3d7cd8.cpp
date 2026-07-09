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

// Function: FUN_003d7cd8
// Address: 0x3d7cd8 - 0x3d7e04
void FUN_003d7cd8_0x3d7cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7cd8_0x3d7cd8");
#endif

    switch (ctx->pc) {
        case 0x3d7d18u: goto label_3d7d18;
        case 0x3d7d24u: goto label_3d7d24;
        case 0x3d7d38u: goto label_3d7d38;
        case 0x3d7d44u: goto label_3d7d44;
        case 0x3d7d58u: goto label_3d7d58;
        case 0x3d7d64u: goto label_3d7d64;
        case 0x3d7d78u: goto label_3d7d78;
        case 0x3d7d84u: goto label_3d7d84;
        case 0x3d7d98u: goto label_3d7d98;
        case 0x3d7da4u: goto label_3d7da4;
        case 0x3d7db8u: goto label_3d7db8;
        case 0x3d7dc4u: goto label_3d7dc4;
        case 0x3d7de8u: goto label_3d7de8;
        default: break;
    }

    ctx->pc = 0x3d7cd8u;

    // 0x3d7cd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d7cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d7cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d7cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d7ce0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d7ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d7ce4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d7ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d7ce8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7cec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d7cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d7cf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d7cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7cf4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d7cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d7cf8: 0x26501ffc  addiu       $s0, $s2, 0x1FFC
    ctx->pc = 0x3d7cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8188));
    // 0x3d7cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7d00: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d04: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3d7d04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d0c: 0x24a50250  addiu       $a1, $a1, 0x250
    ctx->pc = 0x3d7d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 592));
    // 0x3d7d10: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D10u;
    SET_GPR_U32(ctx, 31, 0x3D7D18u);
    ctx->pc = 0x3D7D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D10u;
    // 0x3d7d14: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D10u, 0x3D7D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D18u;
label_3d7d18:
    // 0x3d7d18: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3d7d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3d7d1c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D1Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D24u);
    ctx->pc = 0x3D7D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D1Cu;
    // 0x3d7d20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D1Cu, 0x3D7D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D24u;
label_3d7d24:
    // 0x3d7d24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d2c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3d7d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3d7d30: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D30u;
    SET_GPR_U32(ctx, 31, 0x3D7D38u);
    ctx->pc = 0x3D7D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D30u;
    // 0x3d7d34: 0x24a50258  addiu       $a1, $a1, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D30u, 0x3D7D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D38u;
label_3d7d38:
    // 0x3d7d38: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3d7d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3d7d3c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D3Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D44u);
    ctx->pc = 0x3D7D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D3Cu;
    // 0x3d7d40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D3Cu, 0x3D7D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D44u;
label_3d7d44:
    // 0x3d7d44: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d4c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3d7d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x3d7d50: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D50u;
    SET_GPR_U32(ctx, 31, 0x3D7D58u);
    ctx->pc = 0x3D7D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D50u;
    // 0x3d7d54: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D50u, 0x3D7D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D58u;
label_3d7d58:
    // 0x3d7d58: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3d7d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3d7d5c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D5Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D64u);
    ctx->pc = 0x3D7D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D5Cu;
    // 0x3d7d60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D5Cu, 0x3D7D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D64u;
label_3d7d64:
    // 0x3d7d64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d6c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3d7d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x3d7d70: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D70u;
    SET_GPR_U32(ctx, 31, 0x3D7D78u);
    ctx->pc = 0x3D7D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D70u;
    // 0x3d7d74: 0x24a50268  addiu       $a1, $a1, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D70u, 0x3D7D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D78u;
label_3d7d78:
    // 0x3d7d78: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x3d7d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3d7d7c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D7Cu;
    SET_GPR_U32(ctx, 31, 0x3D7D84u);
    ctx->pc = 0x3D7D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D7Cu;
    // 0x3d7d80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D7Cu, 0x3D7D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D84u;
label_3d7d84:
    // 0x3d7d84: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7d88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7d8c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3d7d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3d7d90: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7D90u;
    SET_GPR_U32(ctx, 31, 0x3D7D98u);
    ctx->pc = 0x3D7D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D90u;
    // 0x3d7d94: 0x24a50270  addiu       $a1, $a1, 0x270 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7D90u, 0x3D7D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7D98u;
label_3d7d98:
    // 0x3d7d98: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3d7d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3d7d9c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7D9Cu;
    SET_GPR_U32(ctx, 31, 0x3D7DA4u);
    ctx->pc = 0x3D7DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7D9Cu;
    // 0x3d7da0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7D9Cu, 0x3D7DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DA4u;
label_3d7da4:
    // 0x3d7da4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d7da4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d7da8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dac: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3d7dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3d7db0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D7DB0u;
    SET_GPR_U32(ctx, 31, 0x3D7DB8u);
    ctx->pc = 0x3D7DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7DB0u;
    // 0x3d7db4: 0x24a50278  addiu       $a1, $a1, 0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D7DB0u, 0x3D7DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DB8u;
label_3d7db8:
    // 0x3d7db8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x3d7db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3d7dbc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D7DBCu;
    SET_GPR_U32(ctx, 31, 0x3D7DC4u);
    ctx->pc = 0x3D7DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7DBCu;
    // 0x3d7dc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D7DBCu, 0x3D7DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DC4u;
label_3d7dc4:
    // 0x3d7dc4: 0x3c077374  lui         $a3, 0x7374
    ctx->pc = 0x3d7dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29556 << 16));
    // 0x3d7dc8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3d7dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x3d7dcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dd0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3d7dd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dd4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d7dd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ddc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7de0: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7DE0u;
    SET_GPR_U32(ctx, 31, 0x3D7DE8u);
    ctx->pc = 0x3D7DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7DE0u;
    // 0x3d7de4: 0x34e76174  ori         $a3, $a3, 0x6174 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)24948);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7DE0u, 0x3D7DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7DE8u;
label_3d7de8:
    // 0x3d7de8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d7de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7dec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d7decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7df0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d7df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7df4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d7df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7DFCu;
        // 0x3d7e00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7E04u;
}
