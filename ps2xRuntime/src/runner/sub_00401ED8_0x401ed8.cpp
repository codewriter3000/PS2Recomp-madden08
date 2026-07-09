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

// Function: sub_00401ED8
// Address: 0x401ed8 - 0x4020c8
void sub_00401ED8_0x401ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00401ED8_0x401ed8");
#endif

    switch (ctx->pc) {
        case 0x401f30u: goto label_401f30;
        case 0x401f48u: goto label_401f48;
        case 0x401f64u: goto label_401f64;
        case 0x401f74u: goto label_401f74;
        case 0x401f88u: goto label_401f88;
        case 0x401f9cu: goto label_401f9c;
        case 0x401fb0u: goto label_401fb0;
        case 0x401fc4u: goto label_401fc4;
        case 0x401fd8u: goto label_401fd8;
        case 0x401fecu: goto label_401fec;
        case 0x402008u: goto label_402008;
        case 0x402014u: goto label_402014;
        case 0x402020u: goto label_402020;
        case 0x402040u: goto label_402040;
        case 0x402058u: goto label_402058;
        case 0x402078u: goto label_402078;
        default: break;
    }

    ctx->pc = 0x401ed8u;

    // 0x401ed8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x401ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x401edc: 0x240601a0  addiu       $a2, $zero, 0x1A0
    ctx->pc = 0x401edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
    // 0x401ee0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x401ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x401ee4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x401ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x401ee8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x401ee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401eec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x401eecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401ef0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x401ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x401ef4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x401ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x401ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x401ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401efc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x401efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x401f00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x401f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x401f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x401f08: 0x26b20314  addiu       $s2, $s5, 0x314
    ctx->pc = 0x401f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 788));
    // 0x401f0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x401f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x401f10: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x401f10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x401f14: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x401f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x401f18: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x401f18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f1c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x401f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x401f20: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x401f20u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x401f24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x401f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x401f28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x401F28u;
    SET_GPR_U32(ctx, 31, 0x401F30u);
    ctx->pc = 0x401F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401F28u;
    // 0x401f2c: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x401F28u, 0x401F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401F30u;
label_401f30:
    // 0x401f30: 0x26102d28  addiu       $s0, $s0, 0x2D28
    ctx->pc = 0x401f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11560));
    // 0x401f34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401f38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f3c: 0x24a52cf8  addiu       $a1, $a1, 0x2CF8
    ctx->pc = 0x401f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11512));
    // 0x401f40: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401F40u;
    SET_GPR_U32(ctx, 31, 0x401F48u);
    ctx->pc = 0x401F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401F40u;
    // 0x401f44: 0x2416002d  addiu       $s6, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401F40u, 0x401F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401F48u;
label_401f48:
    // 0x401f48: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x401f48u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x401f4c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x401f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x401f50: 0x26312a68  addiu       $s1, $s1, 0x2A68
    ctx->pc = 0x401f50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10856));
    // 0x401f54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x401f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f58: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x401f58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f5c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401F5Cu;
    SET_GPR_U32(ctx, 31, 0x401F64u);
    ctx->pc = 0x401F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401F5Cu;
    // 0x401f60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401F5Cu, 0x401F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401F64u;
label_401f64:
    // 0x401f64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401f68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401F6Cu;
    SET_GPR_U32(ctx, 31, 0x401F74u);
    ctx->pc = 0x401F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401F6Cu;
    // 0x401f70: 0x24a52d30  addiu       $a1, $a1, 0x2D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401F6Cu, 0x401F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401F74u;
label_401f74:
    // 0x401f74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x401f74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f78: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x401f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x401f7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f80: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401F80u;
    SET_GPR_U32(ctx, 31, 0x401F88u);
    ctx->pc = 0x401F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401F80u;
    // 0x401f84: 0x26650040  addiu       $a1, $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401F80u, 0x401F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401F88u;
label_401f88:
    // 0x401f88: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401f88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401f8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x401f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401f90: 0x24c62e90  addiu       $a2, $a2, 0x2E90
    ctx->pc = 0x401f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11920));
    // 0x401f94: 0xc0ffdda  jal         func_3FF768
    ctx->pc = 0x401F94u;
    SET_GPR_U32(ctx, 31, 0x401F9Cu);
    ctx->pc = 0x401F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401F94u;
    // 0x401f98: 0x26650114  addiu       $a1, $s3, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF768u, 0x401F94u, 0x401F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401F9Cu;
label_401f9c:
    // 0x401f9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x401f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401fa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401fa4: 0x26660060  addiu       $a2, $s3, 0x60
    ctx->pc = 0x401fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x401fa8: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401FA8u;
    SET_GPR_U32(ctx, 31, 0x401FB0u);
    ctx->pc = 0x401FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401FA8u;
    // 0x401fac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401FA8u, 0x401FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401FB0u;
label_401fb0:
    // 0x401fb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x401fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401fb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401fb8: 0x2666008d  addiu       $a2, $s3, 0x8D
    ctx->pc = 0x401fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 141));
    // 0x401fbc: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401FBCu;
    SET_GPR_U32(ctx, 31, 0x401FC4u);
    ctx->pc = 0x401FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401FBCu;
    // 0x401fc0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401FBCu, 0x401FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401FC4u;
label_401fc4:
    // 0x401fc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x401fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401fc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401fc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401fcc: 0x266600ba  addiu       $a2, $s3, 0xBA
    ctx->pc = 0x401fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 186));
    // 0x401fd0: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401FD0u;
    SET_GPR_U32(ctx, 31, 0x401FD8u);
    ctx->pc = 0x401FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401FD0u;
    // 0x401fd4: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401FD0u, 0x401FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401FD8u;
label_401fd8:
    // 0x401fd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x401fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401fdc: 0x266600e7  addiu       $a2, $s3, 0xE7
    ctx->pc = 0x401fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 231));
    // 0x401fe0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x401fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x401fe4: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401FE4u;
    SET_GPR_U32(ctx, 31, 0x401FECu);
    ctx->pc = 0x401FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401FE4u;
    // 0x401fe8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401FE4u, 0x401FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401FECu;
label_401fec:
    // 0x401fec: 0x8ea2233c  lw          $v0, 0x233C($s5)
    ctx->pc = 0x401fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 9020)));
    // 0x401ff0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401ff4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401ff8: 0x24a52e88  addiu       $a1, $a1, 0x2E88
    ctx->pc = 0x401ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11912));
    // 0x401ffc: 0x222100a  movz        $v0, $s1, $v0
    ctx->pc = 0x401ffcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x402000: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x402000u;
    SET_GPR_U32(ctx, 31, 0x402008u);
    ctx->pc = 0x402004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402000u;
    // 0x402004: 0xae620118  sw          $v0, 0x118($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x402000u, 0x402008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402008u;
label_402008:
    // 0x402008: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x402008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40200c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40200Cu;
    SET_GPR_U32(ctx, 31, 0x402014u);
    ctx->pc = 0x402010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40200Cu;
    // 0x402010: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40200Cu, 0x402014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402014u;
label_402014:
    // 0x402014: 0xae62011c  sw          $v0, 0x11C($s3)
    ctx->pc = 0x402014u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 284), GPR_U32(ctx, 2));
    // 0x402018: 0x2963018  mult        $a2, $s4, $s6
    ctx->pc = 0x402018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x40201c: 0x0  nop
    ctx->pc = 0x40201cu;
    // NOP
label_402020:
    // 0x402020: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x402020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x402024: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x402024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402028: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x402028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40202c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x40202cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402030: 0x27c52d28  addiu       $a1, $fp, 0x2D28
    ctx->pc = 0x402030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 11560));
    // 0x402034: 0x24c60060  addiu       $a2, $a2, 0x60
    ctx->pc = 0x402034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    // 0x402038: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x402038u;
    SET_GPR_U32(ctx, 31, 0x402040u);
    ctx->pc = 0x40203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402038u;
    // 0x40203c: 0x2663021  addu        $a2, $s3, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x402038u, 0x402040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402040u;
label_402040:
    // 0x402040: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x402040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x402044: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x402044u;
    {
        const bool branch_taken_0x402044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402044u;
        // 0x402048: 0x2963018  mult        $a2, $s4, $s6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x402044) {
            ctx->pc = 0x402020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402020;
        }
    }
    ctx->pc = 0x40204Cu;
    // 0x40204c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x40204cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402050: 0x143140  sll         $a2, $s4, 5
    ctx->pc = 0x402050u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x402054: 0x0  nop
    ctx->pc = 0x402054u;
    // NOP
label_402058:
    // 0x402058: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x402058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x40205c: 0x24c60120  addiu       $a2, $a2, 0x120
    ctx->pc = 0x40205cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 288));
    // 0x402060: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x402060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402064: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x402064u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402068: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x402068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40206c: 0x2663021  addu        $a2, $s3, $a2
    ctx->pc = 0x40206cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x402070: 0xc1000a4  jal         func_400290
    ctx->pc = 0x402070u;
    SET_GPR_U32(ctx, 31, 0x402078u);
    ctx->pc = 0x402074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402070u;
    // 0x402074: 0x26e52e68  addiu       $a1, $s7, 0x2E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 11880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400290u, 0x402070u, 0x402078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402078u;
label_402078:
    // 0x402078: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x402078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x40207c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x40207Cu;
    {
        const bool branch_taken_0x40207c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40207Cu;
        // 0x402080: 0x143140  sll         $a2, $s4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40207c) {
            ctx->pc = 0x402058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402058;
        }
    }
    ctx->pc = 0x402084u;
    // 0x402084: 0x8e620118  lw          $v0, 0x118($s3)
    ctx->pc = 0x402084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
    // 0x402088: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x402088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x40208c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x40208cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x402090: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x402090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x402094: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x402094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x402098: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x402098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40209c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x40209cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4020a0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4020a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4020a4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4020a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4020a8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4020a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4020ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4020acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4020b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4020B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4020B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4020B0u;
        // 0x4020b4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4020B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4020B8u;
    // 0x4020b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x4020b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4020bc: 0x0  nop
    ctx->pc = 0x4020bcu;
    // NOP
    // 0x4020c0: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x4020c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x4020c4: 0x0  nop
    ctx->pc = 0x4020c4u;
    // NOP
}
