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

// Function: sub_003D9C50
// Address: 0x3d9c50 - 0x3d9f18
void sub_003D9C50_0x3d9c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D9C50_0x3d9c50");
#endif

    switch (ctx->pc) {
        case 0x3d9c7cu: goto label_3d9c7c;
        case 0x3d9c90u: goto label_3d9c90;
        case 0x3d9c9cu: goto label_3d9c9c;
        case 0x3d9cb0u: goto label_3d9cb0;
        case 0x3d9cccu: goto label_3d9ccc;
        case 0x3d9cdcu: goto label_3d9cdc;
        case 0x3d9ce8u: goto label_3d9ce8;
        case 0x3d9cfcu: goto label_3d9cfc;
        case 0x3d9d10u: goto label_3d9d10;
        case 0x3d9d20u: goto label_3d9d20;
        case 0x3d9d34u: goto label_3d9d34;
        case 0x3d9d44u: goto label_3d9d44;
        case 0x3d9d58u: goto label_3d9d58;
        case 0x3d9d68u: goto label_3d9d68;
        case 0x3d9d74u: goto label_3d9d74;
        case 0x3d9d88u: goto label_3d9d88;
        case 0x3d9d94u: goto label_3d9d94;
        case 0x3d9da8u: goto label_3d9da8;
        case 0x3d9db4u: goto label_3d9db4;
        case 0x3d9dc0u: goto label_3d9dc0;
        case 0x3d9dd0u: goto label_3d9dd0;
        case 0x3d9ddcu: goto label_3d9ddc;
        case 0x3d9df0u: goto label_3d9df0;
        case 0x3d9dfcu: goto label_3d9dfc;
        case 0x3d9e10u: goto label_3d9e10;
        case 0x3d9e1cu: goto label_3d9e1c;
        case 0x3d9e30u: goto label_3d9e30;
        case 0x3d9e44u: goto label_3d9e44;
        case 0x3d9e54u: goto label_3d9e54;
        case 0x3d9e60u: goto label_3d9e60;
        case 0x3d9e74u: goto label_3d9e74;
        case 0x3d9e80u: goto label_3d9e80;
        case 0x3d9e94u: goto label_3d9e94;
        case 0x3d9ea0u: goto label_3d9ea0;
        case 0x3d9eb4u: goto label_3d9eb4;
        case 0x3d9ec8u: goto label_3d9ec8;
        case 0x3d9ed8u: goto label_3d9ed8;
        case 0x3d9eecu: goto label_3d9eec;
        case 0x3d9ef8u: goto label_3d9ef8;
        default: break;
    }

    ctx->pc = 0x3d9c50u;

    // 0x3d9c50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d9c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d9c54: 0x240601d4  addiu       $a2, $zero, 0x1D4
    ctx->pc = 0x3d9c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
    // 0x3d9c58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d9c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d9c5c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d9c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d9c60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d9c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9c64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d9c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9c68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3d9c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3d9c6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3d9c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3d9c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d9c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d9c74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D9C74u;
    SET_GPR_U32(ctx, 31, 0x3D9C7Cu);
    ctx->pc = 0x3D9C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9C74u;
    // 0x3d9c78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D9C74u, 0x3D9C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9C7Cu;
label_3d9c7c:
    // 0x3d9c7c: 0x26130138  addiu       $s3, $s0, 0x138
    ctx->pc = 0x3d9c7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    // 0x3d9c80: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9c88: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9C88u;
    SET_GPR_U32(ctx, 31, 0x3D9C90u);
    ctx->pc = 0x3D9C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9C88u;
    // 0x3d9c8c: 0x24a50470  addiu       $a1, $a1, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9C88u, 0x3D9C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9C90u;
label_3d9c90:
    // 0x3d9c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9c94: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9C94u;
    SET_GPR_U32(ctx, 31, 0x3D9C9Cu);
    ctx->pc = 0x3D9C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9C94u;
    // 0x3d9c98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9C94u, 0x3D9C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9C9Cu;
label_3d9c9c:
    // 0x3d9c9c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9ca0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9ca4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d9ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d9ca8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9CA8u;
    SET_GPR_U32(ctx, 31, 0x3D9CB0u);
    ctx->pc = 0x3D9CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9CA8u;
    // 0x3d9cac: 0x24a50460  addiu       $a1, $a1, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9CA8u, 0x3D9CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9CB0u;
label_3d9cb0:
    // 0x3d9cb0: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x3d9cb0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x3d9cb4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d9cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3d9cb8: 0x26520320  addiu       $s2, $s2, 0x320
    ctx->pc = 0x3d9cb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 800));
    // 0x3d9cbc: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x3d9cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3d9cc0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9cc4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9CC4u;
    SET_GPR_U32(ctx, 31, 0x3D9CCCu);
    ctx->pc = 0x3D9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9CC4u;
    // 0x3d9cc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9CC4u, 0x3D9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9CCCu;
label_3d9ccc:
    // 0x3d9ccc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9cd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9cd4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9CD4u;
    SET_GPR_U32(ctx, 31, 0x3D9CDCu);
    ctx->pc = 0x3D9CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9CD4u;
    // 0x3d9cd8: 0x24a50490  addiu       $a1, $a1, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9CD4u, 0x3D9CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9CDCu;
label_3d9cdc:
    // 0x3d9cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9ce0: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D9CE0u;
    SET_GPR_U32(ctx, 31, 0x3D9CE8u);
    ctx->pc = 0x3D9CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9CE0u;
    // 0x3d9ce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D9CE0u, 0x3D9CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9CE8u;
label_3d9ce8:
    // 0x3d9ce8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9cec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9cf0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3d9cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3d9cf4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9CF4u;
    SET_GPR_U32(ctx, 31, 0x3D9CFCu);
    ctx->pc = 0x3D9CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9CF4u;
    // 0x3d9cf8: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9CF4u, 0x3D9CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9CFCu;
label_3d9cfc:
    // 0x3d9cfc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d00: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x3d9d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3d9d04: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x3d9d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3d9d08: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9D08u;
    SET_GPR_U32(ctx, 31, 0x3D9D10u);
    ctx->pc = 0x3D9D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D08u;
    // 0x3d9d0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9D08u, 0x3D9D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D10u;
label_3d9d10:
    // 0x3d9d10: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9d14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d18: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9D18u;
    SET_GPR_U32(ctx, 31, 0x3D9D20u);
    ctx->pc = 0x3D9D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D18u;
    // 0x3d9d1c: 0x24a50468  addiu       $a1, $a1, 0x468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9D18u, 0x3D9D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D20u;
label_3d9d20:
    // 0x3d9d20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d24: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x3d9d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x3d9d28: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3d9d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3d9d2c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9D2Cu;
    SET_GPR_U32(ctx, 31, 0x3D9D34u);
    ctx->pc = 0x3D9D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D2Cu;
    // 0x3d9d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9D2Cu, 0x3D9D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D34u;
label_3d9d34:
    // 0x3d9d34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9d38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d3c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9D3Cu;
    SET_GPR_U32(ctx, 31, 0x3D9D44u);
    ctx->pc = 0x3D9D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D3Cu;
    // 0x3d9d40: 0x24a504f8  addiu       $a1, $a1, 0x4F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9D3Cu, 0x3D9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D44u;
label_3d9d44:
    // 0x3d9d44: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9d44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d48: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3d9d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3d9d4c: 0x260500ac  addiu       $a1, $s0, 0xAC
    ctx->pc = 0x3d9d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x3d9d50: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9D50u;
    SET_GPR_U32(ctx, 31, 0x3D9D58u);
    ctx->pc = 0x3D9D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D50u;
    // 0x3d9d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9D50u, 0x3D9D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D58u;
label_3d9d58:
    // 0x3d9d58: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9d5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d60: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9D60u;
    SET_GPR_U32(ctx, 31, 0x3D9D68u);
    ctx->pc = 0x3D9D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D60u;
    // 0x3d9d64: 0x24a504a8  addiu       $a1, $a1, 0x4A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9D60u, 0x3D9D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D68u;
label_3d9d68:
    // 0x3d9d68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d6c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9D6Cu;
    SET_GPR_U32(ctx, 31, 0x3D9D74u);
    ctx->pc = 0x3D9D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D6Cu;
    // 0x3d9d70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9D6Cu, 0x3D9D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D74u;
label_3d9d74:
    // 0x3d9d74: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9d78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d7c: 0xae020130  sw          $v0, 0x130($s0)
    ctx->pc = 0x3d9d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 2));
    // 0x3d9d80: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9D80u;
    SET_GPR_U32(ctx, 31, 0x3D9D88u);
    ctx->pc = 0x3D9D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D80u;
    // 0x3d9d84: 0x24a50500  addiu       $a1, $a1, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9D80u, 0x3D9D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D88u;
label_3d9d88:
    // 0x3d9d88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d8c: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D9D8Cu;
    SET_GPR_U32(ctx, 31, 0x3D9D94u);
    ctx->pc = 0x3D9D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9D8Cu;
    // 0x3d9d90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D9D8Cu, 0x3D9D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9D94u;
label_3d9d94:
    // 0x3d9d94: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9d9c: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x3d9d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x3d9da0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9DA0u;
    SET_GPR_U32(ctx, 31, 0x3D9DA8u);
    ctx->pc = 0x3D9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9DA0u;
    // 0x3d9da4: 0x24a50508  addiu       $a1, $a1, 0x508 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9DA0u, 0x3D9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9DA8u;
label_3d9da8:
    // 0x3d9da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9dac: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9DACu;
    SET_GPR_U32(ctx, 31, 0x3D9DB4u);
    ctx->pc = 0x3D9DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9DACu;
    // 0x3d9db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9DACu, 0x3D9DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9DB4u;
label_3d9db4:
    // 0x3d9db4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3d9db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9db8: 0xc0f6888  jal         func_3DA220
    ctx->pc = 0x3D9DB8u;
    SET_GPR_U32(ctx, 31, 0x3D9DC0u);
    ctx->pc = 0x3D9DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9DB8u;
    // 0x3d9dbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA220u, 0x3D9DB8u, 0x3D9DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9DC0u;
label_3d9dc0:
    // 0x3d9dc0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9dc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9dc8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9DC8u;
    SET_GPR_U32(ctx, 31, 0x3D9DD0u);
    ctx->pc = 0x3D9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9DC8u;
    // 0x3d9dcc: 0x24a50510  addiu       $a1, $a1, 0x510 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9DC8u, 0x3D9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9DD0u;
label_3d9dd0:
    // 0x3d9dd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9dd4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9DD4u;
    SET_GPR_U32(ctx, 31, 0x3D9DDCu);
    ctx->pc = 0x3D9DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9DD4u;
    // 0x3d9dd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9DD4u, 0x3D9DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9DDCu;
label_3d9ddc:
    // 0x3d9ddc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9de0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9de4: 0xae02013c  sw          $v0, 0x13C($s0)
    ctx->pc = 0x3d9de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
    // 0x3d9de8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9DE8u;
    SET_GPR_U32(ctx, 31, 0x3D9DF0u);
    ctx->pc = 0x3D9DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9DE8u;
    // 0x3d9dec: 0x24a50518  addiu       $a1, $a1, 0x518 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9DE8u, 0x3D9DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9DF0u;
label_3d9df0:
    // 0x3d9df0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9df4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9DF4u;
    SET_GPR_U32(ctx, 31, 0x3D9DFCu);
    ctx->pc = 0x3D9DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9DF4u;
    // 0x3d9df8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9DF4u, 0x3D9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9DFCu;
label_3d9dfc:
    // 0x3d9dfc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9e00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e04: 0xae020140  sw          $v0, 0x140($s0)
    ctx->pc = 0x3d9e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
    // 0x3d9e08: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9E08u;
    SET_GPR_U32(ctx, 31, 0x3D9E10u);
    ctx->pc = 0x3D9E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E08u;
    // 0x3d9e0c: 0x24a50448  addiu       $a1, $a1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9E08u, 0x3D9E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E10u;
label_3d9e10:
    // 0x3d9e10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e14: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9E14u;
    SET_GPR_U32(ctx, 31, 0x3D9E1Cu);
    ctx->pc = 0x3D9E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E14u;
    // 0x3d9e18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9E14u, 0x3D9E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E1Cu;
label_3d9e1c:
    // 0x3d9e1c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e24: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x3d9e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x3d9e28: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9E28u;
    SET_GPR_U32(ctx, 31, 0x3D9E30u);
    ctx->pc = 0x3D9E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E28u;
    // 0x3d9e2c: 0x24a50520  addiu       $a1, $a1, 0x520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9E28u, 0x3D9E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E30u;
label_3d9e30:
    // 0x3d9e30: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e34: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d9e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d9e38: 0x26050144  addiu       $a1, $s0, 0x144
    ctx->pc = 0x3d9e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    // 0x3d9e3c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9E3Cu;
    SET_GPR_U32(ctx, 31, 0x3D9E44u);
    ctx->pc = 0x3D9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E3Cu;
    // 0x3d9e40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9E3Cu, 0x3D9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E44u;
label_3d9e44:
    // 0x3d9e44: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9e48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e4c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9E4Cu;
    SET_GPR_U32(ctx, 31, 0x3D9E54u);
    ctx->pc = 0x3D9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E4Cu;
    // 0x3d9e50: 0x24a50528  addiu       $a1, $a1, 0x528 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9E4Cu, 0x3D9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E54u;
label_3d9e54:
    // 0x3d9e54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e58: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9E58u;
    SET_GPR_U32(ctx, 31, 0x3D9E60u);
    ctx->pc = 0x3D9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E58u;
    // 0x3d9e5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9E58u, 0x3D9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E60u;
label_3d9e60:
    // 0x3d9e60: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9e64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e68: 0xae020168  sw          $v0, 0x168($s0)
    ctx->pc = 0x3d9e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 360), GPR_U32(ctx, 2));
    // 0x3d9e6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9E6Cu;
    SET_GPR_U32(ctx, 31, 0x3D9E74u);
    ctx->pc = 0x3D9E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E6Cu;
    // 0x3d9e70: 0x24a50530  addiu       $a1, $a1, 0x530 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9E6Cu, 0x3D9E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E74u;
label_3d9e74:
    // 0x3d9e74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e78: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9E78u;
    SET_GPR_U32(ctx, 31, 0x3D9E80u);
    ctx->pc = 0x3D9E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E78u;
    // 0x3d9e7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9E78u, 0x3D9E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E80u;
label_3d9e80:
    // 0x3d9e80: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9e84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e88: 0xae02016c  sw          $v0, 0x16C($s0)
    ctx->pc = 0x3d9e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 2));
    // 0x3d9e8c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9E8Cu;
    SET_GPR_U32(ctx, 31, 0x3D9E94u);
    ctx->pc = 0x3D9E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E8Cu;
    // 0x3d9e90: 0x24a504b8  addiu       $a1, $a1, 0x4B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9E8Cu, 0x3D9E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9E94u;
label_3d9e94:
    // 0x3d9e94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9e98: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x3D9E98u;
    SET_GPR_U32(ctx, 31, 0x3D9EA0u);
    ctx->pc = 0x3D9E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9E98u;
    // 0x3d9e9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x3D9E98u, 0x3D9EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9EA0u;
label_3d9ea0:
    // 0x3d9ea0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9ea8: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x3d9ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x3d9eac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9EACu;
    SET_GPR_U32(ctx, 31, 0x3D9EB4u);
    ctx->pc = 0x3D9EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9EACu;
    // 0x3d9eb0: 0x24a50538  addiu       $a1, $a1, 0x538 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9EACu, 0x3D9EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9EB4u;
label_3d9eb4:
    // 0x3d9eb4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9eb8: 0x260501b8  addiu       $a1, $s0, 0x1B8
    ctx->pc = 0x3d9eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
    // 0x3d9ebc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3d9ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3d9ec0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9EC0u;
    SET_GPR_U32(ctx, 31, 0x3D9EC8u);
    ctx->pc = 0x3D9EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9EC0u;
    // 0x3d9ec4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9EC0u, 0x3D9EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9EC8u;
label_3d9ec8:
    // 0x3d9ec8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d9eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9ed0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9ED0u;
    SET_GPR_U32(ctx, 31, 0x3D9ED8u);
    ctx->pc = 0x3D9ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9ED0u;
    // 0x3d9ed4: 0x24a50540  addiu       $a1, $a1, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9ED0u, 0x3D9ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9ED8u;
label_3d9ed8:
    // 0x3d9ed8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9edc: 0x260501cc  addiu       $a1, $s0, 0x1CC
    ctx->pc = 0x3d9edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 460));
    // 0x3d9ee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9ee4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9EE4u;
    SET_GPR_U32(ctx, 31, 0x3D9EECu);
    ctx->pc = 0x3D9EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9EE4u;
    // 0x3d9ee8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9EE4u, 0x3D9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9EECu;
label_3d9eec:
    // 0x3d9eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d9eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9ef0: 0xc0f66f4  jal         func_3D9BD0
    ctx->pc = 0x3D9EF0u;
    SET_GPR_U32(ctx, 31, 0x3D9EF8u);
    ctx->pc = 0x3D9EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9EF0u;
    // 0x3d9ef4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9BD0u, 0x3D9EF0u, 0x3D9EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9EF8u;
label_3d9ef8:
    // 0x3d9ef8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d9ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d9efc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d9efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d9f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3d9f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d9f04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3d9f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d9f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d9f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d9f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D9F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D9F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9F0Cu;
        // 0x3d9f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D9F14u;
    // 0x3d9f14: 0x0  nop
    ctx->pc = 0x3d9f14u;
    // NOP
}
