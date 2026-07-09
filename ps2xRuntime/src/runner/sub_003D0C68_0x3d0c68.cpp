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

// Function: sub_003D0C68
// Address: 0x3d0c68 - 0x3d1038
void sub_003D0C68_0x3d0c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D0C68_0x3d0c68");
#endif

    switch (ctx->pc) {
        case 0x3d0ca0u: goto label_3d0ca0;
        case 0x3d0cb4u: goto label_3d0cb4;
        case 0x3d0cccu: goto label_3d0ccc;
        case 0x3d0ce4u: goto label_3d0ce4;
        case 0x3d0cfcu: goto label_3d0cfc;
        case 0x3d0d14u: goto label_3d0d14;
        case 0x3d0d2cu: goto label_3d0d2c;
        case 0x3d0d40u: goto label_3d0d40;
        case 0x3d0d54u: goto label_3d0d54;
        case 0x3d0d68u: goto label_3d0d68;
        case 0x3d0d7cu: goto label_3d0d7c;
        case 0x3d0d90u: goto label_3d0d90;
        case 0x3d0da4u: goto label_3d0da4;
        case 0x3d0db8u: goto label_3d0db8;
        case 0x3d0dc0u: goto label_3d0dc0;
        case 0x3d0dd0u: goto label_3d0dd0;
        case 0x3d0dd8u: goto label_3d0dd8;
        case 0x3d0de8u: goto label_3d0de8;
        case 0x3d0df0u: goto label_3d0df0;
        case 0x3d0e00u: goto label_3d0e00;
        case 0x3d0e08u: goto label_3d0e08;
        case 0x3d0e18u: goto label_3d0e18;
        case 0x3d0e20u: goto label_3d0e20;
        case 0x3d0e30u: goto label_3d0e30;
        case 0x3d0e38u: goto label_3d0e38;
        case 0x3d0e48u: goto label_3d0e48;
        case 0x3d0e50u: goto label_3d0e50;
        case 0x3d0e60u: goto label_3d0e60;
        case 0x3d0e68u: goto label_3d0e68;
        case 0x3d0e78u: goto label_3d0e78;
        case 0x3d0e80u: goto label_3d0e80;
        case 0x3d0e90u: goto label_3d0e90;
        case 0x3d0e98u: goto label_3d0e98;
        case 0x3d0ea8u: goto label_3d0ea8;
        case 0x3d0eb0u: goto label_3d0eb0;
        case 0x3d0ec0u: goto label_3d0ec0;
        case 0x3d0ec8u: goto label_3d0ec8;
        case 0x3d0ed8u: goto label_3d0ed8;
        case 0x3d0ee0u: goto label_3d0ee0;
        case 0x3d0ef0u: goto label_3d0ef0;
        case 0x3d0efcu: goto label_3d0efc;
        case 0x3d0f08u: goto label_3d0f08;
        case 0x3d0f14u: goto label_3d0f14;
        case 0x3d0f20u: goto label_3d0f20;
        case 0x3d0f2cu: goto label_3d0f2c;
        case 0x3d0f38u: goto label_3d0f38;
        case 0x3d0f44u: goto label_3d0f44;
        case 0x3d0f50u: goto label_3d0f50;
        case 0x3d0f5cu: goto label_3d0f5c;
        case 0x3d0f68u: goto label_3d0f68;
        case 0x3d0f74u: goto label_3d0f74;
        case 0x3d0f80u: goto label_3d0f80;
        case 0x3d0f8cu: goto label_3d0f8c;
        case 0x3d0ff0u: goto label_3d0ff0;
        case 0x3d0ffcu: goto label_3d0ffc;
        case 0x3d1010u: goto label_3d1010;
        default: break;
    }

    ctx->pc = 0x3d0c68u;

    // 0x3d0c68: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3d0c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x3d0c6c: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3d0c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x3d0c70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d0c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0c74: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3d0c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x3d0c78: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3d0c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x3d0c7c: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3d0c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x3d0c80: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3d0c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x3d0c84: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3d0c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x3d0c88: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3d0c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x3d0c8c: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3d0c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x3d0c90: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x3d0c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x3d0c94: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x3d0c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x3d0c98: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3D0C98u;
    SET_GPR_U32(ctx, 31, 0x3D0CA0u);
    ctx->pc = 0x3D0C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0C98u;
    // 0x3d0c9c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3D0C98u, 0x3D0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0CA0u;
label_3d0ca0:
    // 0x3d0ca0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0ca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d0ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ca8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d0ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0cac: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0CACu;
    SET_GPR_U32(ctx, 31, 0x3D0CB4u);
    ctx->pc = 0x3D0CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0CACu;
    // 0x3d0cb0: 0x24a5a5e8  addiu       $a1, $a1, -0x5A18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0CACu, 0x3D0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0CB4u;
label_3d0cb4:
    // 0x3d0cb4: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x3d0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d0cb8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0cbc: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x3d0cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x3d0cc0: 0x24a5a5f8  addiu       $a1, $a1, -0x5A08
    ctx->pc = 0x3d0cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944248));
    // 0x3d0cc4: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0CC4u;
    SET_GPR_U32(ctx, 31, 0x3D0CCCu);
    ctx->pc = 0x3D0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0CC4u;
    // 0x3d0cc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0CC4u, 0x3D0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0CCCu;
label_3d0ccc:
    // 0x3d0ccc: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3d0cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d0cd0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0cd4: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x3d0cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x3d0cd8: 0x24a5a608  addiu       $a1, $a1, -0x59F8
    ctx->pc = 0x3d0cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944264));
    // 0x3d0cdc: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0CDCu;
    SET_GPR_U32(ctx, 31, 0x3D0CE4u);
    ctx->pc = 0x3D0CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0CDCu;
    // 0x3d0ce0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0CDCu, 0x3D0CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0CE4u;
label_3d0ce4:
    // 0x3d0ce4: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x3d0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3d0ce8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0cec: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x3d0cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x3d0cf0: 0x24a5a618  addiu       $a1, $a1, -0x59E8
    ctx->pc = 0x3d0cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944280));
    // 0x3d0cf4: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0CF4u;
    SET_GPR_U32(ctx, 31, 0x3D0CFCu);
    ctx->pc = 0x3D0CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0CF4u;
    // 0x3d0cf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0CF4u, 0x3D0CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0CFCu;
label_3d0cfc:
    // 0x3d0cfc: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x3d0cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3d0d00: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d04: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x3d0d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x3d0d08: 0x24a5a628  addiu       $a1, $a1, -0x59D8
    ctx->pc = 0x3d0d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944296));
    // 0x3d0d0c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D0Cu;
    SET_GPR_U32(ctx, 31, 0x3D0D14u);
    ctx->pc = 0x3D0D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D0Cu;
    // 0x3d0d10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D0Cu, 0x3D0D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0D14u;
label_3d0d14:
    // 0x3d0d14: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x3d0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3d0d18: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d1c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x3d0d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x3d0d20: 0x24a5a638  addiu       $a1, $a1, -0x59C8
    ctx->pc = 0x3d0d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944312));
    // 0x3d0d24: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D24u;
    SET_GPR_U32(ctx, 31, 0x3D0D2Cu);
    ctx->pc = 0x3D0D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D24u;
    // 0x3d0d28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D24u, 0x3D0D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0D2Cu;
label_3d0d2c:
    // 0x3d0d2c: 0x27be0060  addiu       $fp, $sp, 0x60
    ctx->pc = 0x3d0d2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3d0d30: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d34: 0x24a5a648  addiu       $a1, $a1, -0x59B8
    ctx->pc = 0x3d0d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944328));
    // 0x3d0d38: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D38u;
    SET_GPR_U32(ctx, 31, 0x3D0D40u);
    ctx->pc = 0x3D0D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D38u;
    // 0x3d0d3c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D38u, 0x3D0D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0D40u;
label_3d0d40:
    // 0x3d0d40: 0x27b70070  addiu       $s7, $sp, 0x70
    ctx->pc = 0x3d0d40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3d0d44: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d48: 0x24a5a658  addiu       $a1, $a1, -0x59A8
    ctx->pc = 0x3d0d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944344));
    // 0x3d0d4c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D4Cu;
    SET_GPR_U32(ctx, 31, 0x3D0D54u);
    ctx->pc = 0x3D0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D4Cu;
    // 0x3d0d50: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D4Cu, 0x3D0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0D54u;
label_3d0d54:
    // 0x3d0d54: 0x27b60080  addiu       $s6, $sp, 0x80
    ctx->pc = 0x3d0d54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3d0d58: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d5c: 0x24a5a668  addiu       $a1, $a1, -0x5998
    ctx->pc = 0x3d0d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944360));
    // 0x3d0d60: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D60u;
    SET_GPR_U32(ctx, 31, 0x3D0D68u);
    ctx->pc = 0x3D0D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D60u;
    // 0x3d0d64: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D60u, 0x3D0D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0D68u;
label_3d0d68:
    // 0x3d0d68: 0x27b50090  addiu       $s5, $sp, 0x90
    ctx->pc = 0x3d0d68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x3d0d6c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d70: 0x24a5a678  addiu       $a1, $a1, -0x5988
    ctx->pc = 0x3d0d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944376));
    // 0x3d0d74: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D74u;
    SET_GPR_U32(ctx, 31, 0x3D0D7Cu);
    ctx->pc = 0x3D0D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D74u;
    // 0x3d0d78: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D74u, 0x3D0D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0D7Cu;
label_3d0d7c:
    // 0x3d0d7c: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x3d0d7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x3d0d80: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d84: 0x24a5a688  addiu       $a1, $a1, -0x5978
    ctx->pc = 0x3d0d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944392));
    // 0x3d0d88: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D88u;
    SET_GPR_U32(ctx, 31, 0x3D0D90u);
    ctx->pc = 0x3D0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D88u;
    // 0x3d0d8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D88u, 0x3D0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0D90u;
label_3d0d90:
    // 0x3d0d90: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x3d0d90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x3d0d94: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0d98: 0x24a5a698  addiu       $a1, $a1, -0x5968
    ctx->pc = 0x3d0d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944408));
    // 0x3d0d9c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0D9Cu;
    SET_GPR_U32(ctx, 31, 0x3D0DA4u);
    ctx->pc = 0x3D0DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0D9Cu;
    // 0x3d0da0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0D9Cu, 0x3D0DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0DA4u;
label_3d0da4:
    // 0x3d0da4: 0x27b200c0  addiu       $s2, $sp, 0xC0
    ctx->pc = 0x3d0da4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x3d0da8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0dac: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x3d0dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x3d0db0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0DB0u;
    SET_GPR_U32(ctx, 31, 0x3D0DB8u);
    ctx->pc = 0x3D0DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0DB0u;
    // 0x3d0db4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0DB0u, 0x3D0DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0DB8u;
label_3d0db8:
    // 0x3d0db8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3D0DB8u;
    SET_GPR_U32(ctx, 31, 0x3D0DC0u);
    ctx->pc = 0x3D0DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0DB8u;
    // 0x3d0dbc: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3D0DB8u, 0x3D0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0DC0u;
label_3d0dc0:
    // 0x3d0dc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d0dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0dc4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0dc8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0DC8u;
    SET_GPR_U32(ctx, 31, 0x3D0DD0u);
    ctx->pc = 0x3D0DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0DC8u;
    // 0x3d0dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0DC8u, 0x3D0DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0DD0u;
label_3d0dd0:
    // 0x3d0dd0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3D0DD0u;
    SET_GPR_U32(ctx, 31, 0x3D0DD8u);
    ctx->pc = 0x3D0DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0DD0u;
    // 0x3d0dd4: 0x2604001a  addiu       $a0, $s0, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3D0DD0u, 0x3D0DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0DD8u;
label_3d0dd8:
    // 0x3d0dd8: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x3d0dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3d0ddc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0de0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0DE0u;
    SET_GPR_U32(ctx, 31, 0x3D0DE8u);
    ctx->pc = 0x3D0DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0DE0u;
    // 0x3d0de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0DE0u, 0x3D0DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0DE8u;
label_3d0de8:
    // 0x3d0de8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3D0DE8u;
    SET_GPR_U32(ctx, 31, 0x3D0DF0u);
    ctx->pc = 0x3D0DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0DE8u;
    // 0x3d0dec: 0x2604003b  addiu       $a0, $s0, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3D0DE8u, 0x3D0DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0DF0u;
label_3d0df0:
    // 0x3d0df0: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x3d0df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x3d0df4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0df8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0DF8u;
    SET_GPR_U32(ctx, 31, 0x3D0E00u);
    ctx->pc = 0x3D0DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0DF8u;
    // 0x3d0dfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0DF8u, 0x3D0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E00u;
label_3d0e00:
    // 0x3d0e00: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3D0E00u;
    SET_GPR_U32(ctx, 31, 0x3D0E08u);
    ctx->pc = 0x3D0E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E00u;
    // 0x3d0e04: 0x26040051  addiu       $a0, $s0, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3D0E00u, 0x3D0E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E08u;
label_3d0e08:
    // 0x3d0e08: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x3d0e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x3d0e0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e10: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0E10u;
    SET_GPR_U32(ctx, 31, 0x3D0E18u);
    ctx->pc = 0x3D0E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E10u;
    // 0x3d0e14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0E10u, 0x3D0E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E18u;
label_3d0e18:
    // 0x3d0e18: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3D0E18u;
    SET_GPR_U32(ctx, 31, 0x3D0E20u);
    ctx->pc = 0x3D0E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E18u;
    // 0x3d0e1c: 0x26040041  addiu       $a0, $s0, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3D0E18u, 0x3D0E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E20u;
label_3d0e20:
    // 0x3d0e20: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x3d0e20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x3d0e24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e28: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0E28u;
    SET_GPR_U32(ctx, 31, 0x3D0E30u);
    ctx->pc = 0x3D0E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E28u;
    // 0x3d0e2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0E28u, 0x3D0E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E30u;
label_3d0e30:
    // 0x3d0e30: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0E30u;
    SET_GPR_U32(ctx, 31, 0x3D0E38u);
    ctx->pc = 0x3D0E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E30u;
    // 0x3d0e34: 0x8e04005c  lw          $a0, 0x5C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0E30u, 0x3D0E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E38u;
label_3d0e38:
    // 0x3d0e38: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x3d0e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3d0e3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e40: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0E40u;
    SET_GPR_U32(ctx, 31, 0x3D0E48u);
    ctx->pc = 0x3D0E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E40u;
    // 0x3d0e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0E40u, 0x3D0E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E48u;
label_3d0e48:
    // 0x3d0e48: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0E48u;
    SET_GPR_U32(ctx, 31, 0x3D0E50u);
    ctx->pc = 0x3D0E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E48u;
    // 0x3d0e4c: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0E48u, 0x3D0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E50u;
label_3d0e50:
    // 0x3d0e50: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3d0e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e58: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0E58u;
    SET_GPR_U32(ctx, 31, 0x3D0E60u);
    ctx->pc = 0x3D0E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E58u;
    // 0x3d0e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0E58u, 0x3D0E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E60u;
label_3d0e60:
    // 0x3d0e60: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0E60u;
    SET_GPR_U32(ctx, 31, 0x3D0E68u);
    ctx->pc = 0x3D0E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E60u;
    // 0x3d0e64: 0x8e0400cc  lw          $a0, 0xCC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0E60u, 0x3D0E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E68u;
label_3d0e68:
    // 0x3d0e68: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3d0e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e70: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0E70u;
    SET_GPR_U32(ctx, 31, 0x3D0E78u);
    ctx->pc = 0x3D0E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E70u;
    // 0x3d0e74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0E70u, 0x3D0E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E78u;
label_3d0e78:
    // 0x3d0e78: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0E78u;
    SET_GPR_U32(ctx, 31, 0x3D0E80u);
    ctx->pc = 0x3D0E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E78u;
    // 0x3d0e7c: 0x8e0400d0  lw          $a0, 0xD0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0E78u, 0x3D0E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E80u;
label_3d0e80:
    // 0x3d0e80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d0e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e88: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0E88u;
    SET_GPR_U32(ctx, 31, 0x3D0E90u);
    ctx->pc = 0x3D0E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E88u;
    // 0x3d0e8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0E88u, 0x3D0E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E90u;
label_3d0e90:
    // 0x3d0e90: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0E90u;
    SET_GPR_U32(ctx, 31, 0x3D0E98u);
    ctx->pc = 0x3D0E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0E90u;
    // 0x3d0e94: 0x8e0400d4  lw          $a0, 0xD4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0E90u, 0x3D0E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0E98u;
label_3d0e98:
    // 0x3d0e98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d0e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0e9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ea0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0EA0u;
    SET_GPR_U32(ctx, 31, 0x3D0EA8u);
    ctx->pc = 0x3D0EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0EA0u;
    // 0x3d0ea4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0EA0u, 0x3D0EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0EA8u;
label_3d0ea8:
    // 0x3d0ea8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0EA8u;
    SET_GPR_U32(ctx, 31, 0x3D0EB0u);
    ctx->pc = 0x3D0EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0EA8u;
    // 0x3d0eac: 0x8e0400d8  lw          $a0, 0xD8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0EA8u, 0x3D0EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0EB0u;
label_3d0eb0:
    // 0x3d0eb0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3d0eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0eb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0eb8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0EB8u;
    SET_GPR_U32(ctx, 31, 0x3D0EC0u);
    ctx->pc = 0x3D0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0EB8u;
    // 0x3d0ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0EB8u, 0x3D0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0EC0u;
label_3d0ec0:
    // 0x3d0ec0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0EC0u;
    SET_GPR_U32(ctx, 31, 0x3D0EC8u);
    ctx->pc = 0x3D0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0EC0u;
    // 0x3d0ec4: 0x8e0400dc  lw          $a0, 0xDC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0EC0u, 0x3D0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0EC8u;
label_3d0ec8:
    // 0x3d0ec8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d0ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ecc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ed0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0ED0u;
    SET_GPR_U32(ctx, 31, 0x3D0ED8u);
    ctx->pc = 0x3D0ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0ED0u;
    // 0x3d0ed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0ED0u, 0x3D0ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0ED8u;
label_3d0ed8:
    // 0x3d0ed8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0ED8u;
    SET_GPR_U32(ctx, 31, 0x3D0EE0u);
    ctx->pc = 0x3D0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0ED8u;
    // 0x3d0edc: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0ED8u, 0x3D0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0EE0u;
label_3d0ee0:
    // 0x3d0ee0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d0ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ee8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0EE8u;
    SET_GPR_U32(ctx, 31, 0x3D0EF0u);
    ctx->pc = 0x3D0EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0EE8u;
    // 0x3d0eec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0EE8u, 0x3D0EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0EF0u;
label_3d0ef0:
    // 0x3d0ef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d0ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ef4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0EF4u;
    SET_GPR_U32(ctx, 31, 0x3D0EFCu);
    ctx->pc = 0x3D0EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0EF4u;
    // 0x3d0ef8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0EF4u, 0x3D0EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0EFCu;
label_3d0efc:
    // 0x3d0efc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d0efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f00: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F00u;
    SET_GPR_U32(ctx, 31, 0x3D0F08u);
    ctx->pc = 0x3D0F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F00u;
    // 0x3d0f04: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F00u, 0x3D0F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F08u;
label_3d0f08:
    // 0x3d0f08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d0f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f0c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F0Cu;
    SET_GPR_U32(ctx, 31, 0x3D0F14u);
    ctx->pc = 0x3D0F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F0Cu;
    // 0x3d0f10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F0Cu, 0x3D0F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F14u;
label_3d0f14:
    // 0x3d0f14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d0f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f18: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F18u;
    SET_GPR_U32(ctx, 31, 0x3D0F20u);
    ctx->pc = 0x3D0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F18u;
    // 0x3d0f1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F18u, 0x3D0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F20u;
label_3d0f20:
    // 0x3d0f20: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3d0f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f24: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F24u;
    SET_GPR_U32(ctx, 31, 0x3D0F2Cu);
    ctx->pc = 0x3D0F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F24u;
    // 0x3d0f28: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F24u, 0x3D0F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F2Cu;
label_3d0f2c:
    // 0x3d0f2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3d0f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f30: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F30u;
    SET_GPR_U32(ctx, 31, 0x3D0F38u);
    ctx->pc = 0x3D0F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F30u;
    // 0x3d0f34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F30u, 0x3D0F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F38u;
label_3d0f38:
    // 0x3d0f38: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3d0f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f3c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F3Cu;
    SET_GPR_U32(ctx, 31, 0x3D0F44u);
    ctx->pc = 0x3D0F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F3Cu;
    // 0x3d0f40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F3Cu, 0x3D0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F44u;
label_3d0f44:
    // 0x3d0f44: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x3d0f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3d0f48: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F48u;
    SET_GPR_U32(ctx, 31, 0x3D0F50u);
    ctx->pc = 0x3D0F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F48u;
    // 0x3d0f4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F48u, 0x3D0F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F50u;
label_3d0f50:
    // 0x3d0f50: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x3d0f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x3d0f54: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F54u;
    SET_GPR_U32(ctx, 31, 0x3D0F5Cu);
    ctx->pc = 0x3D0F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F54u;
    // 0x3d0f58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F54u, 0x3D0F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F5Cu;
label_3d0f5c:
    // 0x3d0f5c: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x3d0f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x3d0f60: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F60u;
    SET_GPR_U32(ctx, 31, 0x3D0F68u);
    ctx->pc = 0x3D0F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F60u;
    // 0x3d0f64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F60u, 0x3D0F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F68u;
label_3d0f68:
    // 0x3d0f68: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x3d0f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x3d0f6c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F6Cu;
    SET_GPR_U32(ctx, 31, 0x3D0F74u);
    ctx->pc = 0x3D0F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F6Cu;
    // 0x3d0f70: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F6Cu, 0x3D0F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F74u;
label_3d0f74:
    // 0x3d0f74: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x3d0f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3d0f78: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F78u;
    SET_GPR_U32(ctx, 31, 0x3D0F80u);
    ctx->pc = 0x3D0F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F78u;
    // 0x3d0f7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F78u, 0x3D0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F80u;
label_3d0f80:
    // 0x3d0f80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d0f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f84: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0F84u;
    SET_GPR_U32(ctx, 31, 0x3D0F8Cu);
    ctx->pc = 0x3D0F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0F84u;
    // 0x3d0f88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0F84u, 0x3D0F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0F8Cu;
label_3d0f8c:
    // 0x3d0f8c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d0f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0f90: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3d0f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3d0f94: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3d0f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3d0f98: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3d0f98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3d0f9c: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3d0f9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3d0fa0: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3d0fa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3d0fa4: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3d0fa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3d0fa8: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3d0fa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3d0fac: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x3d0facu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3d0fb0: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x3d0fb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3d0fb4: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x3d0fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3d0fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D0FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0FB8u;
        // 0x3d0fbc: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0FC0u;
    // 0x3d0fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d0fc4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0fc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d0fcc: 0x244236e8  addiu       $v0, $v0, 0x36E8
    ctx->pc = 0x3d0fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14056));
    // 0x3d0fd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d0fd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d0fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0fdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d0fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0fe0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d0fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d0fe4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d0fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3d0fe8: 0xc0f4414  jal         func_3D1050
    ctx->pc = 0x3D0FE8u;
    SET_GPR_U32(ctx, 31, 0x3D0FF0u);
    ctx->pc = 0x3D0FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0FE8u;
    // 0x3d0fec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1050u, 0x3D0FE8u, 0x3D0FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0FF0u;
label_3d0ff0:
    // 0x3d0ff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d0ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ff4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3D0FF4u;
    SET_GPR_U32(ctx, 31, 0x3D0FFCu);
    ctx->pc = 0x3D0FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0FF4u;
    // 0x3d0ff8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D0FF4u, 0x3D0FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0FFCu;
label_3d0ffc:
    // 0x3d0ffc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d0ffcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1000: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D1000u;
    {
        const bool branch_taken_0x3d1000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1000u;
        // 0x3d1004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1000) {
            ctx->pc = 0x3D1010u;
            goto label_3d1010;
        }
    }
    ctx->pc = 0x3D1008u;
    // 0x3d1008: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3D1008u;
    SET_GPR_U32(ctx, 31, 0x3D1010u);
    ctx->pc = 0x3D100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1008u;
    // 0x3d100c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D1008u, 0x3D1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1010u;
label_3d1010:
    // 0x3d1010: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d1014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d101c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D101Cu;
        // 0x3d1020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1024u;
    // 0x3d1024: 0x0  nop
    ctx->pc = 0x3d1024u;
    // NOP
    // 0x3d1028: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3d1028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3d102c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D102Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D102Cu;
        // 0x3d1030: 0x2442a6c0  addiu       $v0, $v0, -0x5940 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D102Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1034u;
    // 0x3d1034: 0x0  nop
    ctx->pc = 0x3d1034u;
    // NOP
}
