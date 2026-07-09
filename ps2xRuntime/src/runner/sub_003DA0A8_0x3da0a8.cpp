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

// Function: sub_003DA0A8
// Address: 0x3da0a8 - 0x3da220
void sub_003DA0A8_0x3da0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DA0A8_0x3da0a8");
#endif

    switch (ctx->pc) {
        case 0x3da0d4u: goto label_3da0d4;
        case 0x3da0e8u: goto label_3da0e8;
        case 0x3da0f4u: goto label_3da0f4;
        case 0x3da108u: goto label_3da108;
        case 0x3da124u: goto label_3da124;
        case 0x3da134u: goto label_3da134;
        case 0x3da140u: goto label_3da140;
        case 0x3da154u: goto label_3da154;
        case 0x3da160u: goto label_3da160;
        case 0x3da174u: goto label_3da174;
        case 0x3da188u: goto label_3da188;
        case 0x3da198u: goto label_3da198;
        case 0x3da1a4u: goto label_3da1a4;
        case 0x3da1b8u: goto label_3da1b8;
        case 0x3da1c4u: goto label_3da1c4;
        case 0x3da1d8u: goto label_3da1d8;
        case 0x3da1ecu: goto label_3da1ec;
        case 0x3da200u: goto label_3da200;
        default: break;
    }

    ctx->pc = 0x3da0a8u;

    // 0x3da0a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3da0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3da0ac: 0x240600e8  addiu       $a2, $zero, 0xE8
    ctx->pc = 0x3da0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x3da0b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3da0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3da0b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3da0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3da0b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3da0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da0bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3da0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da0c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3da0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3da0c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3da0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3da0c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3da0cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DA0CCu;
    SET_GPR_U32(ctx, 31, 0x3DA0D4u);
    ctx->pc = 0x3DA0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA0CCu;
    // 0x3da0d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DA0CCu, 0x3DA0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA0D4u;
label_3da0d4:
    // 0x3da0d4: 0x261300a8  addiu       $s3, $s0, 0xA8
    ctx->pc = 0x3da0d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x3da0d8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da0dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da0e0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA0E0u;
    SET_GPR_U32(ctx, 31, 0x3DA0E8u);
    ctx->pc = 0x3DA0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA0E0u;
    // 0x3da0e4: 0x24a50470  addiu       $a1, $a1, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA0E0u, 0x3DA0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA0E8u;
label_3da0e8:
    // 0x3da0e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da0ec: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3DA0ECu;
    SET_GPR_U32(ctx, 31, 0x3DA0F4u);
    ctx->pc = 0x3DA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA0ECu;
    // 0x3da0f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3DA0ECu, 0x3DA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA0F4u;
label_3da0f4:
    // 0x3da0f4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da0f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da0fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3da0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3da100: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA100u;
    SET_GPR_U32(ctx, 31, 0x3DA108u);
    ctx->pc = 0x3DA104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA100u;
    // 0x3da104: 0x24a50460  addiu       $a1, $a1, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA100u, 0x3DA108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA108u;
label_3da108:
    // 0x3da108: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x3da108u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x3da10c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3da10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3da110: 0x26520320  addiu       $s2, $s2, 0x320
    ctx->pc = 0x3da110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 800));
    // 0x3da114: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x3da114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3da118: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3da118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da11c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3DA11Cu;
    SET_GPR_U32(ctx, 31, 0x3DA124u);
    ctx->pc = 0x3DA120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA11Cu;
    // 0x3da120: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3DA11Cu, 0x3DA124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA124u;
label_3da124:
    // 0x3da124: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da12c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA12Cu;
    SET_GPR_U32(ctx, 31, 0x3DA134u);
    ctx->pc = 0x3DA130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA12Cu;
    // 0x3da130: 0x24a50490  addiu       $a1, $a1, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA12Cu, 0x3DA134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA134u;
label_3da134:
    // 0x3da134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da138: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3DA138u;
    SET_GPR_U32(ctx, 31, 0x3DA140u);
    ctx->pc = 0x3DA13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA138u;
    // 0x3da13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3DA138u, 0x3DA140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA140u;
label_3da140:
    // 0x3da140: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da144: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da148: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3da148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3da14c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA14Cu;
    SET_GPR_U32(ctx, 31, 0x3DA154u);
    ctx->pc = 0x3DA150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA14Cu;
    // 0x3da150: 0x24a504a8  addiu       $a1, $a1, 0x4A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA14Cu, 0x3DA154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA154u;
label_3da154:
    // 0x3da154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da158: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3DA158u;
    SET_GPR_U32(ctx, 31, 0x3DA160u);
    ctx->pc = 0x3DA15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA158u;
    // 0x3da15c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3DA158u, 0x3DA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA160u;
label_3da160:
    // 0x3da160: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da168: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3da168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3da16c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA16Cu;
    SET_GPR_U32(ctx, 31, 0x3DA174u);
    ctx->pc = 0x3DA170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA16Cu;
    // 0x3da170: 0x24a504f8  addiu       $a1, $a1, 0x4F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA16Cu, 0x3DA174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA174u;
label_3da174:
    // 0x3da174: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3da174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da178: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3da178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3da17c: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x3da17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x3da180: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3DA180u;
    SET_GPR_U32(ctx, 31, 0x3DA188u);
    ctx->pc = 0x3DA184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA180u;
    // 0x3da184: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3DA180u, 0x3DA188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA188u;
label_3da188:
    // 0x3da188: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da18c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da190: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA190u;
    SET_GPR_U32(ctx, 31, 0x3DA198u);
    ctx->pc = 0x3DA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA190u;
    // 0x3da194: 0x24a504e8  addiu       $a1, $a1, 0x4E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA190u, 0x3DA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA198u;
label_3da198:
    // 0x3da198: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da19c: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3DA19Cu;
    SET_GPR_U32(ctx, 31, 0x3DA1A4u);
    ctx->pc = 0x3DA1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA19Cu;
    // 0x3da1a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3DA19Cu, 0x3DA1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA1A4u;
label_3da1a4:
    // 0x3da1a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da1a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da1ac: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x3da1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x3da1b0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA1B0u;
    SET_GPR_U32(ctx, 31, 0x3DA1B8u);
    ctx->pc = 0x3DA1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA1B0u;
    // 0x3da1b4: 0x24a504f0  addiu       $a1, $a1, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA1B0u, 0x3DA1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA1B8u;
label_3da1b8:
    // 0x3da1b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da1bc: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3DA1BCu;
    SET_GPR_U32(ctx, 31, 0x3DA1C4u);
    ctx->pc = 0x3DA1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA1BCu;
    // 0x3da1c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3DA1BCu, 0x3DA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA1C4u;
label_3da1c4:
    // 0x3da1c4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da1c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3da1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da1cc: 0x24a50558  addiu       $a1, $a1, 0x558
    ctx->pc = 0x3da1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1368));
    // 0x3da1d0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA1D0u;
    SET_GPR_U32(ctx, 31, 0x3DA1D8u);
    ctx->pc = 0x3DA1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA1D0u;
    // 0x3da1d4: 0xae0200a4  sw          $v0, 0xA4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA1D0u, 0x3DA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA1D8u;
label_3da1d8:
    // 0x3da1d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3da1d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da1dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3da1dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da1e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3da1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da1e4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3DA1E4u;
    SET_GPR_U32(ctx, 31, 0x3DA1ECu);
    ctx->pc = 0x3DA1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA1E4u;
    // 0x3da1e8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3DA1E4u, 0x3DA1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA1ECu;
label_3da1ec:
    // 0x3da1ec: 0x8e0700a4  lw          $a3, 0xA4($s0)
    ctx->pc = 0x3da1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x3da1f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3da1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da1f4: 0x8e0600a0  lw          $a2, 0xA0($s0)
    ctx->pc = 0x3da1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x3da1f8: 0xc0f649e  jal         func_3D9278
    ctx->pc = 0x3DA1F8u;
    SET_GPR_U32(ctx, 31, 0x3DA200u);
    ctx->pc = 0x3DA1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA1F8u;
    // 0x3da1fc: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9278u, 0x3DA1F8u, 0x3DA200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA200u;
label_3da200:
    // 0x3da200: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3da200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3da204: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3da204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3da208: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3da208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3da20c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3da20cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3da210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3da214: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA214u;
        // 0x3da218: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA21Cu;
    // 0x3da21c: 0x0  nop
    ctx->pc = 0x3da21cu;
    // NOP
}
