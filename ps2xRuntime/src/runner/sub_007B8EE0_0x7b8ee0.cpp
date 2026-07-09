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

// Function: sub_007B8EE0
// Address: 0x7b8ee0 - 0x7b9278
void sub_007B8EE0_0x7b8ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B8EE0_0x7b8ee0");
#endif

    switch (ctx->pc) {
        case 0x7b8f2cu: goto label_7b8f2c;
        case 0x7b8f4cu: goto label_7b8f4c;
        case 0x7b8f64u: goto label_7b8f64;
        case 0x7b8f7cu: goto label_7b8f7c;
        case 0x7b8f84u: goto label_7b8f84;
        case 0x7b8f8cu: goto label_7b8f8c;
        case 0x7b8fa0u: goto label_7b8fa0;
        case 0x7b8fb0u: goto label_7b8fb0;
        case 0x7b8fc0u: goto label_7b8fc0;
        case 0x7b8fc8u: goto label_7b8fc8;
        case 0x7b8fdcu: goto label_7b8fdc;
        case 0x7b8fe0u: goto label_7b8fe0;
        case 0x7b8fe8u: goto label_7b8fe8;
        case 0x7b9000u: goto label_7b9000;
        case 0x7b9014u: goto label_7b9014;
        case 0x7b9024u: goto label_7b9024;
        case 0x7b9038u: goto label_7b9038;
        case 0x7b904cu: goto label_7b904c;
        case 0x7b9070u: goto label_7b9070;
        case 0x7b9090u: goto label_7b9090;
        case 0x7b9098u: goto label_7b9098;
        case 0x7b90a8u: goto label_7b90a8;
        case 0x7b90f4u: goto label_7b90f4;
        case 0x7b913cu: goto label_7b913c;
        case 0x7b91a4u: goto label_7b91a4;
        case 0x7b91b8u: goto label_7b91b8;
        case 0x7b91c4u: goto label_7b91c4;
        case 0x7b9208u: goto label_7b9208;
        case 0x7b921cu: goto label_7b921c;
        case 0x7b9238u: goto label_7b9238;
        case 0x7b9240u: goto label_7b9240;
        default: break;
    }

    ctx->pc = 0x7b8ee0u;

    // 0x7b8ee0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x7b8ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x7b8ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b8ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b8ee8: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x7b8ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x7b8eec: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x7b8eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x7b8ef0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7b8ef0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8ef4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x7b8ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x7b8ef8: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7b8ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7b8efc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x7b8efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x7b8f00: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x7b8f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x7b8f04: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x7b8f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x7b8f08: 0xafa70054  sw          $a3, 0x54($sp)
    ctx->pc = 0x7b8f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 7));
    // 0x7b8f0c: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x7b8f0cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f10: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x7b8f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x7b8f14: 0x26103100  addiu       $s0, $s0, 0x3100
    ctx->pc = 0x7b8f14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12544));
    // 0x7b8f18: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x7b8f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x7b8f1c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x7b8f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x7b8f20: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7b8f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7b8f24: 0xc1f6b76  jal         func_7DADD8
    ctx->pc = 0x7B8F24u;
    SET_GPR_U32(ctx, 31, 0x7B8F2Cu);
    ctx->pc = 0x7B8F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8F24u;
    // 0x7b8f28: 0xa3821b28  sb          $v0, 0x1B28($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 6952), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DADD8u, 0x7B8F24u, 0x7B8F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8F2Cu;
label_7b8f2c:
    // 0x7b8f2c: 0x24110050  addiu       $s1, $zero, 0x50
    ctx->pc = 0x7b8f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b8f30: 0x8f861b08  lw          $a2, 0x1B08($gp)
    ctx->pc = 0x7b8f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6920)));
    // 0x7b8f34: 0x2b18818  mult        $s1, $s5, $s1
    ctx->pc = 0x7b8f34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7b8f38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b8f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b8f3c: 0x34c60040  ori         $a2, $a2, 0x40
    ctx->pc = 0x7b8f3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
    // 0x7b8f40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7b8f40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f44: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B8F44u;
    SET_GPR_U32(ctx, 31, 0x7B8F4Cu);
    ctx->pc = 0x7B8F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8F44u;
    // 0x7b8f48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B8F44u, 0x7B8F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8F4Cu;
label_7b8f4c:
    // 0x7b8f4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b8f4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b8f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f54: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x7b8f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x7b8f58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b8f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f5c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7B8F5Cu;
    SET_GPR_U32(ctx, 31, 0x7B8F64u);
    ctx->pc = 0x7B8F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8F5Cu;
    // 0x7b8f60: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7B8F5Cu, 0x7B8F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8F64u;
label_7b8f64:
    // 0x7b8f64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b8f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b8f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b8f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8f70: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7b8f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7b8f74: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7B8F74u;
    SET_GPR_U32(ctx, 31, 0x7B8F7Cu);
    ctx->pc = 0x7B8F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8F74u;
    // 0x7b8f78: 0xae120020  sw          $s2, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7B8F74u, 0x7B8F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8F7Cu;
label_7b8f7c:
    // 0x7b8f7c: 0xc1f8430  jal         func_7E10C0
    ctx->pc = 0x7B8F7Cu;
    SET_GPR_U32(ctx, 31, 0x7B8F84u);
    ctx->pc = 0x7E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E10C0u, 0x7B8F7Cu, 0x7B8F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8F84u;
label_7b8f84:
    // 0x7b8f84: 0xc2072a6  jal         func_81CA98
    ctx->pc = 0x7B8F84u;
    SET_GPR_U32(ctx, 31, 0x7B8F8Cu);
    ctx->pc = 0x7B8F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8F84u;
    // 0x7b8f88: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CA98u, 0x7B8F84u, 0x7B8F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8F8Cu;
label_7b8f8c:
    // 0x7b8f8c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7b8f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b8f90: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7B8F90u;
    {
        const bool branch_taken_0x7b8f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b8f90) {
            ctx->pc = 0x7B8FC0u;
            goto label_7b8fc0;
        }
    }
    ctx->pc = 0x7B8F98u;
    // 0x7b8f98: 0xc206fe4  jal         func_81BF90
    ctx->pc = 0x7B8F98u;
    SET_GPR_U32(ctx, 31, 0x7B8FA0u);
    ctx->pc = 0x7B8F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8F98u;
    // 0x7b8f9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BF90u, 0x7B8F98u, 0x7B8FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8FA0u;
label_7b8fa0:
    // 0x7b8fa0: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B8FA0u;
    {
        const bool branch_taken_0x7b8fa0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8fa0) {
            ctx->pc = 0x7B8FB8u;
            goto label_7b8fb8;
        }
    }
    ctx->pc = 0x7B8FA8u;
    // 0x7b8fa8: 0xc207338  jal         func_81CCE0
    ctx->pc = 0x7B8FA8u;
    SET_GPR_U32(ctx, 31, 0x7B8FB0u);
    ctx->pc = 0x7B8FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8FA8u;
    // 0x7b8fac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CCE0u, 0x7B8FA8u, 0x7B8FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8FB0u;
label_7b8fb0:
    // 0x7b8fb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B8FB0u;
    {
        const bool branch_taken_0x7b8fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8fb0) {
            ctx->pc = 0x7B8FC0u;
            goto label_7b8fc0;
        }
    }
    ctx->pc = 0x7B8FB8u;
label_7b8fb8:
    // 0x7b8fb8: 0xc207338  jal         func_81CCE0
    ctx->pc = 0x7B8FB8u;
    SET_GPR_U32(ctx, 31, 0x7B8FC0u);
    ctx->pc = 0x7B8FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8FB8u;
    // 0x7b8fbc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CCE0u, 0x7B8FB8u, 0x7B8FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8FC0u;
label_7b8fc0:
    // 0x7b8fc0: 0xc1ee0ec  jal         func_7B83B0
    ctx->pc = 0x7B8FC0u;
    SET_GPR_U32(ctx, 31, 0x7B8FC8u);
    ctx->pc = 0x7B8FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8FC0u;
    // 0x7b8fc4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B83B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B83B0u, 0x7B8FC0u, 0x7B8FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8FC8u;
label_7b8fc8:
    // 0x7b8fc8: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7b8fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7b8fcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b8fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b8fd0: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x7b8fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x7b8fd4: 0xc206dbe  jal         func_81B6F8
    ctx->pc = 0x7B8FD4u;
    SET_GPR_U32(ctx, 31, 0x7B8FDCu);
    ctx->pc = 0x7B8FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8FD4u;
    // 0x7b8fd8: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B6F8u, 0x7B8FD4u, 0x7B8FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8FDCu;
label_7b8fdc:
    // 0x7b8fdc: 0x0  nop
    ctx->pc = 0x7b8fdcu;
    // NOP
label_7b8fe0:
    // 0x7b8fe0: 0xc207124  jal         func_81C490
    ctx->pc = 0x7B8FE0u;
    SET_GPR_U32(ctx, 31, 0x7B8FE8u);
    ctx->pc = 0x7B8FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8FE0u;
    // 0x7b8fe4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C490u, 0x7B8FE0u, 0x7B8FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8FE8u;
label_7b8fe8:
    // 0x7b8fe8: 0x1450fffd  bne         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7B8FE8u;
    {
        const bool branch_taken_0x7b8fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7b8fe8) {
            ctx->pc = 0x7B8FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8fe0;
        }
    }
    ctx->pc = 0x7B8FF0u;
    // 0x7b8ff0: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x7B8FF0u;
    {
        const bool branch_taken_0x7b8ff0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8ff0) {
            ctx->pc = 0x7B901Cu;
            goto label_7b901c;
        }
    }
    ctx->pc = 0x7B8FF8u;
    // 0x7b8ff8: 0xc207276  jal         func_81C9D8
    ctx->pc = 0x7B8FF8u;
    SET_GPR_U32(ctx, 31, 0x7B9000u);
    ctx->pc = 0x81C9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C9D8u, 0x7B8FF8u, 0x7B9000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9000u;
label_7b9000:
    // 0x7b9000: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x7b9000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x7b9004: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7B9004u;
    {
        const bool branch_taken_0x7b9004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b9004) {
            ctx->pc = 0x7B9040u;
            goto label_7b9040;
        }
    }
    ctx->pc = 0x7B900Cu;
    // 0x7b900c: 0xc207276  jal         func_81C9D8
    ctx->pc = 0x7B900Cu;
    SET_GPR_U32(ctx, 31, 0x7B9014u);
    ctx->pc = 0x81C9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C9D8u, 0x7B900Cu, 0x7B9014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9014u;
label_7b9014:
    // 0x7b9014: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B9014u;
    {
        const bool branch_taken_0x7b9014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9014u;
        // 0x7b9018: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9014) {
            ctx->pc = 0x7B9028u;
            goto label_7b9028;
        }
    }
    ctx->pc = 0x7B901Cu;
label_7b901c:
    // 0x7b901c: 0xc207276  jal         func_81C9D8
    ctx->pc = 0x7B901Cu;
    SET_GPR_U32(ctx, 31, 0x7B9024u);
    ctx->pc = 0x81C9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C9D8u, 0x7B901Cu, 0x7B9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9024u;
label_7b9024:
    // 0x7b9024: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7b9024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7b9028:
    // 0x7b9028: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B9028u;
    {
        const bool branch_taken_0x7b9028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7b9028) {
            ctx->pc = 0x7B9040u;
            goto label_7b9040;
        }
    }
    ctx->pc = 0x7B9030u;
    // 0x7b9030: 0xc207224  jal         func_81C890
    ctx->pc = 0x7B9030u;
    SET_GPR_U32(ctx, 31, 0x7B9038u);
    ctx->pc = 0x81C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C890u, 0x7B9030u, 0x7B9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9038u;
label_7b9038:
    // 0x7b9038: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x7B9038u;
    {
        const bool branch_taken_0x7b9038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9038u;
        // 0x7b903c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9038) {
            ctx->pc = 0x7B9244u;
            goto label_7b9244;
        }
    }
    ctx->pc = 0x7B9040u;
label_7b9040:
    // 0x7b9040: 0x27851b44  addiu       $a1, $gp, 0x1B44
    ctx->pc = 0x7b9040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 6980));
    // 0x7b9044: 0xc2072d6  jal         func_81CB58
    ctx->pc = 0x7B9044u;
    SET_GPR_U32(ctx, 31, 0x7B904Cu);
    ctx->pc = 0x7B9048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9044u;
    // 0x7b9048: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CB58u, 0x7B9044u, 0x7B904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B904Cu;
label_7b904c:
    // 0x7b904c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b904cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9050: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7b9050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b9054: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x7b9054u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7b9058: 0x3c130095  lui         $s3, 0x95
    ctx->pc = 0x7b9058u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)149 << 16));
    // 0x7b905c: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x7b905cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x7b9060: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7b9060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7b9064: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7b9064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7b9068: 0xa3821b40  sb          $v0, 0x1B40($gp)
    ctx->pc = 0x7b9068u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6976), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b906c: 0x0  nop
    ctx->pc = 0x7b906cu;
    // NOP
label_7b9070:
    // 0x7b9070: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9070u;
    {
        const bool branch_taken_0x7b9070 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9070u;
        // 0x7b9074: 0x8f821b44  lw          $v0, 0x1B44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9070) {
            ctx->pc = 0x7B9080u;
            goto label_7b9080;
        }
    }
    ctx->pc = 0x7B9078u;
    // 0x7b9078: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B9078u;
    {
        const bool branch_taken_0x7b9078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9078u;
        // 0x7b907c: 0x24500010  addiu       $s0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9078) {
            ctx->pc = 0x7B9084u;
            goto label_7b9084;
        }
    }
    ctx->pc = 0x7B9080u;
label_7b9080:
    // 0x7b9080: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x7b9080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7b9084:
    // 0x7b9084: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B9084u;
    {
        const bool branch_taken_0x7b9084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9084u;
        // 0x7b9088: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9084) {
            ctx->pc = 0x7B9098u;
            goto label_7b9098;
        }
    }
    ctx->pc = 0x7B908Cu;
    // 0x7b908c: 0x0  nop
    ctx->pc = 0x7b908cu;
    // NOP
label_7b9090:
    // 0x7b9090: 0xc1eb5d4  jal         func_7AD750
    ctx->pc = 0x7B9090u;
    SET_GPR_U32(ctx, 31, 0x7B9098u);
    ctx->pc = 0x7B9094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9090u;
    // 0x7b9094: 0x26c401e8  addiu       $a0, $s6, 0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD750u, 0x7B9090u, 0x7B9098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9098u;
label_7b9098:
    // 0x7b9098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b9098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b909c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b909cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b90a0: 0xc1ee1a0  jal         func_7B8680
    ctx->pc = 0x7B90A0u;
    SET_GPR_U32(ctx, 31, 0x7B90A8u);
    ctx->pc = 0x7B90A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B90A0u;
    // 0x7b90a4: 0x26663180  addiu       $a2, $s3, 0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 12672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8680u, 0x7B90A0u, 0x7B90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B90A8u;
label_7b90a8:
    // 0x7b90a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b90a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b90ac: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7B90ACu;
    {
        const bool branch_taken_0x7b90ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B90B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B90ACu;
        // 0x7b90b0: 0x27c93100  addiu       $t1, $fp, 0x3100 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 12544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b90ac) {
            ctx->pc = 0x7B9090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9090;
        }
    }
    ctx->pc = 0x7B90B4u;
    // 0x7b90b4: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x7b90b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7b90b8: 0xa122002c  sb          $v0, 0x2C($t1)
    ctx->pc = 0x7b90b8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x7b90bc: 0xa120002d  sb          $zero, 0x2D($t1)
    ctx->pc = 0x7b90bcu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b90c0: 0xa3805911  sb          $zero, 0x5911($gp)
    ctx->pc = 0x7b90c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22801), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b90c4: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x7B90C4u;
    {
        const bool branch_taken_0x7b90c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B90C4u;
        // 0x7b90c8: 0x2527002c  addiu       $a3, $t1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b90c4) {
            ctx->pc = 0x7B90FCu;
            goto label_7b90fc;
        }
    }
    ctx->pc = 0x7B90CCu;
    // 0x7b90cc: 0x886500a9  lwl         $a1, 0xA9($v1)
    ctx->pc = 0x7b90ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 169); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x7b90d0: 0x986500a6  lwr         $a1, 0xA6($v1)
    ctx->pc = 0x7b90d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 166); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x7b90d4: 0x8d280020  lw          $t0, 0x20($t1)
    ctx->pc = 0x7b90d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x7b90d8: 0x26663180  addiu       $a2, $s3, 0x3180
    ctx->pc = 0x7b90d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 12672));
    // 0x7b90dc: 0x886400a1  lwl         $a0, 0xA1($v1)
    ctx->pc = 0x7b90dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 161); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x7b90e0: 0x9864009e  lwr         $a0, 0x9E($v1)
    ctx->pc = 0x7b90e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 158); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x7b90e4: 0x52ac2  srl         $a1, $a1, 11
    ctx->pc = 0x7b90e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 11));
    // 0x7b90e8: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7b90e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b90ec: 0xc1ee1ce  jal         func_7B8738
    ctx->pc = 0x7B90ECu;
    SET_GPR_U32(ctx, 31, 0x7B90F4u);
    ctx->pc = 0x7B90F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B90ECu;
    // 0x7b90f0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8738u, 0x7B90ECu, 0x7B90F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B90F4u;
label_7b90f4:
    // 0x7b90f4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7B90F4u;
    {
        const bool branch_taken_0x7b90f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B90F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B90F4u;
        // 0x7b90f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b90f4) {
            ctx->pc = 0x7B9140u;
            goto label_7b9140;
        }
    }
    ctx->pc = 0x7B90FCu;
label_7b90fc:
    // 0x7b90fc: 0x886400a1  lwl         $a0, 0xA1($v1)
    ctx->pc = 0x7b90fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 161); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x7b9100: 0x9864009e  lwr         $a0, 0x9E($v1)
    ctx->pc = 0x7b9100u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 158); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x7b9104: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B9104u;
    {
        const bool branch_taken_0x7b9104 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9104u;
        // 0x7b9108: 0x8f861b44  lw          $a2, 0x1B44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9104) {
            ctx->pc = 0x7B9110u;
            goto label_7b9110;
        }
    }
    ctx->pc = 0x7B910Cu;
    // 0x7b910c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7b910cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_7b9110:
    // 0x7b9110: 0x886500a9  lwl         $a1, 0xA9($v1)
    ctx->pc = 0x7b9110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 169); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x7b9114: 0x986500a6  lwr         $a1, 0xA6($v1)
    ctx->pc = 0x7b9114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 166); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x7b9118: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7b9118u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b911c: 0x8d280020  lw          $t0, 0x20($t1)
    ctx->pc = 0x7b911cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x7b9120: 0xd1500b  movn        $t2, $a2, $s1
    ctx->pc = 0x7b9120u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 6));
    // 0x7b9124: 0x24a507ff  addiu       $a1, $a1, 0x7FF
    ctx->pc = 0x7b9124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2047));
    // 0x7b9128: 0x2527002c  addiu       $a3, $t1, 0x2C
    ctx->pc = 0x7b9128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 44));
    // 0x7b912c: 0x26663180  addiu       $a2, $s3, 0x3180
    ctx->pc = 0x7b912cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 12672));
    // 0x7b9130: 0x52ac2  srl         $a1, $a1, 11
    ctx->pc = 0x7b9130u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 11));
    // 0x7b9134: 0xc1ee1ce  jal         func_7B8738
    ctx->pc = 0x7B9134u;
    SET_GPR_U32(ctx, 31, 0x7B913Cu);
    ctx->pc = 0x7B9138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9134u;
    // 0x7b9138: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8738u, 0x7B9134u, 0x7B913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B913Cu;
label_7b913c:
    // 0x7b913c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7b913cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b9140:
    // 0x7b9140: 0x56800007  bnel        $s4, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B9140u;
    {
        const bool branch_taken_0x7b9140 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b9140) {
            ctx->pc = 0x7B9144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9140u;
            // 0x7b9144: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B9160u;
            goto label_7b9160;
        }
    }
    ctx->pc = 0x7B9148u;
    // 0x7b9148: 0x93821b40  lbu         $v0, 0x1B40($gp)
    ctx->pc = 0x7b9148u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6976)));
    // 0x7b914c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B914Cu;
    {
        const bool branch_taken_0x7b914c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B914Cu;
        // 0x7b9150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b914c) {
            ctx->pc = 0x7B915Cu;
            goto label_7b915c;
        }
    }
    ctx->pc = 0x7B9154u;
    // 0x7b9154: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7B9154u;
    {
        const bool branch_taken_0x7b9154 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9154u;
        // 0x7b9158: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9154) {
            ctx->pc = 0x7B9164u;
            goto label_7b9164;
        }
    }
    ctx->pc = 0x7B915Cu;
label_7b915c:
    // 0x7b915c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9160:
    // 0x7b9160: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7b9160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7b9164:
    // 0x7b9164: 0x1040ffc2  beqz        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x7B9164u;
    {
        const bool branch_taken_0x7b9164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9164u;
        // 0x7b9168: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9164) {
            ctx->pc = 0x7B9070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9070;
        }
    }
    ctx->pc = 0x7B916Cu;
    // 0x7b916c: 0x8f821b4c  lw          $v0, 0x1B4C($gp)
    ctx->pc = 0x7b916cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6988)));
    // 0x7b9170: 0x27d03100  addiu       $s0, $fp, 0x3100
    ctx->pc = 0x7b9170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 12544));
    // 0x7b9174: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x7b9174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7b9178: 0x3c08007c  lui         $t0, 0x7C
    ctx->pc = 0x7b9178u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)124 << 16));
    // 0x7b917c: 0x3c09007c  lui         $t1, 0x7C
    ctx->pc = 0x7b917cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)124 << 16));
    // 0x7b9180: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b9180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9184: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x7b9184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b9188: 0x25088428  addiu       $t0, $t0, -0x7BD8
    ctx->pc = 0x7b9188u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935592));
    // 0x7b918c: 0x25298450  addiu       $t1, $t1, -0x7BB0
    ctx->pc = 0x7b918cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294935632));
    // 0x7b9190: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7b9190u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9194: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7b9194u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b9198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b919c: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x7B919Cu;
    SET_GPR_U32(ctx, 31, 0x7B91A4u);
    ctx->pc = 0x7B91A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B919Cu;
    // 0x7b91a0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x7B919Cu, 0x7B91A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B91A4u;
label_7b91a4:
    // 0x7b91a4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7b91a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7b91a8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x7b91a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x7b91ac: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x7b91acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x7b91b0: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x7B91B0u;
    SET_GPR_U32(ctx, 31, 0x7B91B8u);
    ctx->pc = 0x7B91B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B91B0u;
    // 0x7b91b4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x7B91B0u, 0x7B91B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B91B8u;
label_7b91b8:
    // 0x7b91b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7b91b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b91bc: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x7B91BCu;
    SET_GPR_U32(ctx, 31, 0x7B91C4u);
    ctx->pc = 0x7B91C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B91BCu;
    // 0x7b91c0: 0xaf825914  sw          $v0, 0x5914($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22804), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x7B91BCu, 0x7B91C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B91C4u;
label_7b91c4:
    // 0x7b91c4: 0xaf825918  sw          $v0, 0x5918($gp)
    ctx->pc = 0x7b91c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22808), GPR_U32(ctx, 2));
    // 0x7b91c8: 0x3c05007c  lui         $a1, 0x7C
    ctx->pc = 0x7b91c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)124 << 16));
    // 0x7b91cc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b91ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b91d0: 0x24a58cc8  addiu       $a1, $a1, -0x7338
    ctx->pc = 0x7b91d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937800));
    // 0x7b91d4: 0x24634980  addiu       $v1, $v1, 0x4980
    ctx->pc = 0x7b91d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18816));
    // 0x7b91d8: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x7b91d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x7b91dc: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x7b91dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b91e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7b91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7b91e4: 0x2442d770  addiu       $v0, $v0, -0x2890
    ctx->pc = 0x7b91e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956912));
    // 0x7b91e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b91e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b91ec: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7b91ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7b91f0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7b91f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7b91f4: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x7b91f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x7b91f8: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x7b91f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x7b91fc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x7b91fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x7b9200: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x7B9200u;
    SET_GPR_U32(ctx, 31, 0x7B9208u);
    ctx->pc = 0x7B9204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9200u;
    // 0x7b9204: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x7B9200u, 0x7B9208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9208u;
label_7b9208:
    // 0x7b9208: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B9208u;
    {
        const bool branch_taken_0x7b9208 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7B920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9208u;
        // 0x7b920c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9208) {
            ctx->pc = 0x7B921Cu;
            goto label_7b921c;
        }
    }
    ctx->pc = 0x7B9210u;
    // 0x7b9210: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b9210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9214: 0xc20818c  jal         func_820630
    ctx->pc = 0x7B9214u;
    SET_GPR_U32(ctx, 31, 0x7B921Cu);
    ctx->pc = 0x7B9218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9214u;
    // 0x7b9218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x7B9214u, 0x7B921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B921Cu;
label_7b921c:
    // 0x7b921c: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7b921cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7b9220: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b9220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b9224: 0x3c04007c  lui         $a0, 0x7C
    ctx->pc = 0x7b9224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)124 << 16));
    // 0x7b9228: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x7b9228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x7b922c: 0x24848bf0  addiu       $a0, $a0, -0x7410
    ctx->pc = 0x7b922cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937584));
    // 0x7b9230: 0xc206d48  jal         func_81B520
    ctx->pc = 0x7B9230u;
    SET_GPR_U32(ctx, 31, 0x7B9238u);
    ctx->pc = 0x7B9234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9230u;
    // 0x7b9234: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B520u, 0x7B9230u, 0x7B9238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9238u;
label_7b9238:
    // 0x7b9238: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x7B9238u;
    SET_GPR_U32(ctx, 31, 0x7B9240u);
    ctx->pc = 0x7B923Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9238u;
    // 0x7b923c: 0x8f845918  lw          $a0, 0x5918($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7B9238u, 0x7B9240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9240u;
label_7b9240:
    // 0x7b9240: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7b9240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7b9244:
    // 0x7b9244: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x7b9244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x7b9248: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x7b9248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x7b924c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x7b924cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7b9250: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x7b9250u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7b9254: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x7b9254u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7b9258: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x7b9258u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7b925c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x7b925cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b9260: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x7b9260u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b9264: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x7b9264u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b9268: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7b9268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b926c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B926Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B926Cu;
        // 0x7b9270: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B926Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9274u;
    // 0x7b9274: 0x0  nop
    ctx->pc = 0x7b9274u;
    // NOP
}
