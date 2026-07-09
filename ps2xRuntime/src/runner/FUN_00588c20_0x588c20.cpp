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

// Function: FUN_00588c20
// Address: 0x588c20 - 0x588de0
void FUN_00588c20_0x588c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00588c20_0x588c20");
#endif

    switch (ctx->pc) {
        case 0x588c44u: goto label_588c44;
        case 0x588c54u: goto label_588c54;
        case 0x588c60u: goto label_588c60;
        case 0x588c68u: goto label_588c68;
        case 0x588c78u: goto label_588c78;
        case 0x588c8cu: goto label_588c8c;
        case 0x588ca4u: goto label_588ca4;
        case 0x588cd8u: goto label_588cd8;
        case 0x588cecu: goto label_588cec;
        case 0x588d00u: goto label_588d00;
        case 0x588d08u: goto label_588d08;
        case 0x588d10u: goto label_588d10;
        case 0x588d18u: goto label_588d18;
        case 0x588d20u: goto label_588d20;
        case 0x588d34u: goto label_588d34;
        case 0x588d44u: goto label_588d44;
        case 0x588d4cu: goto label_588d4c;
        case 0x588d54u: goto label_588d54;
        case 0x588d5cu: goto label_588d5c;
        case 0x588d64u: goto label_588d64;
        case 0x588d6cu: goto label_588d6c;
        case 0x588d7cu: goto label_588d7c;
        case 0x588d84u: goto label_588d84;
        case 0x588d8cu: goto label_588d8c;
        case 0x588d9cu: goto label_588d9c;
        case 0x588da8u: goto label_588da8;
        case 0x588db4u: goto label_588db4;
        case 0x588dc8u: goto label_588dc8;
        default: break;
    }

    ctx->pc = 0x588c20u;

    // 0x588c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x588c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x588c24: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x588c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x588c28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x588c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x588c2c: 0x24848530  addiu       $a0, $a0, -0x7AD0
    ctx->pc = 0x588c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    // 0x588c30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x588c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x588c34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x588c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x588c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588c3c: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x588C3Cu;
    SET_GPR_U32(ctx, 31, 0x588C44u);
    ctx->pc = 0x588C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588C3Cu;
    // 0x588c40: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x588C3Cu, 0x588C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588C44u;
label_588c44:
    // 0x588c44: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x588c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x588c48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x588c48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588c4c: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x588C4Cu;
    SET_GPR_U32(ctx, 31, 0x588C54u);
    ctx->pc = 0x588C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588C4Cu;
    // 0x588c50: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x588C4Cu, 0x588C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588C54u;
label_588c54:
    // 0x588c54: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x588c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x588c58: 0xc1c2648  jal         func_709920
    ctx->pc = 0x588C58u;
    SET_GPR_U32(ctx, 31, 0x588C60u);
    ctx->pc = 0x588C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588C58u;
    // 0x588c5c: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x588C58u, 0x588C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588C60u;
label_588c60:
    // 0x588c60: 0xc16204c  jal         func_588130
    ctx->pc = 0x588C60u;
    SET_GPR_U32(ctx, 31, 0x588C68u);
    ctx->pc = 0x588C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588C60u;
    // 0x588c64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588130u, 0x588C60u, 0x588C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588C68u;
label_588c68:
    // 0x588c68: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x588C68u;
    {
        const bool branch_taken_0x588c68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x588C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588C68u;
        // 0x588c6c: 0xaf8094dc  sw          $zero, -0x6B24($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939868), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588c68) {
            ctx->pc = 0x588CC4u;
            goto label_588cc4;
        }
    }
    ctx->pc = 0x588C70u;
    // 0x588c70: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x588C70u;
    SET_GPR_U32(ctx, 31, 0x588C78u);
    ctx->pc = 0x588C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588C70u;
    // 0x588c74: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x588C70u, 0x588C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588C78u;
label_588c78:
    // 0x588c78: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x588c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x588c7c: 0x10710011  beq         $v1, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x588C7Cu;
    {
        const bool branch_taken_0x588c7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x588c7c) {
            ctx->pc = 0x588CC4u;
            goto label_588cc4;
        }
    }
    ctx->pc = 0x588C84u;
    // 0x588c84: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x588C84u;
    SET_GPR_U32(ctx, 31, 0x588C8Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x588C84u, 0x588C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588C8Cu;
label_588c8c:
    // 0x588c8c: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x588c8cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x588c90: 0x2863002d  slti        $v1, $v1, 0x2D
    ctx->pc = 0x588c90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x588c94: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x588C94u;
    {
        const bool branch_taken_0x588c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x588c94) {
            ctx->pc = 0x588C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x588C94u;
            // 0x588c98: 0xaf9194dc  sw          $s1, -0x6B24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939868), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x588CC4u;
            goto label_588cc4;
        }
    }
    ctx->pc = 0x588C9Cu;
    // 0x588c9c: 0xc184d56  jal         func_613558
    ctx->pc = 0x588C9Cu;
    SET_GPR_U32(ctx, 31, 0x588CA4u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x588C9Cu, 0x588CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588CA4u;
label_588ca4:
    // 0x588ca4: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x588ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x588ca8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x588ca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x588cac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x588cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x588cb0: 0x0  nop
    ctx->pc = 0x588cb0u;
    // NOP
    // 0x588cb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x588cb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x588cb8: 0x0  nop
    ctx->pc = 0x588cb8u;
    // NOP
    // 0x588cbc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x588CBCu;
    {
        const bool branch_taken_0x588cbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x588cbc) {
            ctx->pc = 0x588CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x588CBCu;
            // 0x588cc0: 0xaf9194dc  sw          $s1, -0x6B24($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939868), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x588CC4u;
            goto label_588cc4;
        }
    }
    ctx->pc = 0x588CC4u;
label_588cc4:
    // 0x588cc4: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x588CC4u;
    {
        const bool branch_taken_0x588cc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x588CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588CC4u;
        // 0x588cc8: 0xaf9094e8  sw          $s0, -0x6B18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939880), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588cc4) {
            ctx->pc = 0x588D74u;
            goto label_588d74;
        }
    }
    ctx->pc = 0x588CCCu;
    // 0x588ccc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x588cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588cd0: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x588CD0u;
    SET_GPR_U32(ctx, 31, 0x588CD8u);
    ctx->pc = 0x588CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588CD0u;
    // 0x588cd4: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x588CD0u, 0x588CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588CD8u;
label_588cd8:
    // 0x588cd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x588cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588cdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x588cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588ce0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x588ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x588ce4: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x588CE4u;
    SET_GPR_U32(ctx, 31, 0x588CECu);
    ctx->pc = 0x588CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588CE4u;
    // 0x588ce8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x588CE4u, 0x588CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588CECu;
label_588cec:
    // 0x588cec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x588cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588cf0: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x588cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x588cf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x588cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588cf8: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x588CF8u;
    SET_GPR_U32(ctx, 31, 0x588D00u);
    ctx->pc = 0x588CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588CF8u;
    // 0x588cfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x588CF8u, 0x588D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D00u;
label_588d00:
    // 0x588d00: 0xc162082  jal         func_588208
    ctx->pc = 0x588D00u;
    SET_GPR_U32(ctx, 31, 0x588D08u);
    ctx->pc = 0x588D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D00u;
    // 0x588d04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588208u, 0x588D00u, 0x588D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D08u;
label_588d08:
    // 0x588d08: 0xc1620a6  jal         func_588298
    ctx->pc = 0x588D08u;
    SET_GPR_U32(ctx, 31, 0x588D10u);
    ctx->pc = 0x588D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D08u;
    // 0x588d0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588298u, 0x588D08u, 0x588D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D10u;
label_588d10:
    // 0x588d10: 0xc161db6  jal         func_5876D8
    ctx->pc = 0x588D10u;
    SET_GPR_U32(ctx, 31, 0x588D18u);
    ctx->pc = 0x588D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D10u;
    // 0x588d14: 0x8f8494dc  lw          $a0, -0x6B24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5876D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5876D8u, 0x588D10u, 0x588D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D18u;
label_588d18:
    // 0x588d18: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x588D18u;
    SET_GPR_U32(ctx, 31, 0x588D20u);
    ctx->pc = 0x588D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D18u;
    // 0x588d1c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x588D18u, 0x588D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D20u;
label_588d20:
    // 0x588d20: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x588d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x588d24: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x588d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x588d28: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x588d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588d2c: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x588D2Cu;
    SET_GPR_U32(ctx, 31, 0x588D34u);
    ctx->pc = 0x588D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D2Cu;
    // 0x588d30: 0x24842078  addiu       $a0, $a0, 0x2078 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x588D2Cu, 0x588D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D34u;
label_588d34:
    // 0x588d34: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x588d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x588d38: 0xac2227c4  sw          $v0, 0x27C4($at)
    ctx->pc = 0x588d38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9127C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9127C4u, _value); } while (0);
    // 0x588d3c: 0xc1620cc  jal         func_588330
    ctx->pc = 0x588D3Cu;
    SET_GPR_U32(ctx, 31, 0x588D44u);
    ctx->pc = 0x588D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D3Cu;
    // 0x588d40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588330u, 0x588D3Cu, 0x588D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D44u;
label_588d44:
    // 0x588d44: 0xc1620fa  jal         func_5883E8
    ctx->pc = 0x588D44u;
    SET_GPR_U32(ctx, 31, 0x588D4Cu);
    ctx->pc = 0x588D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D44u;
    // 0x588d48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5883E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5883E8u, 0x588D44u, 0x588D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D4Cu;
label_588d4c:
    // 0x588d4c: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x588D4Cu;
    SET_GPR_U32(ctx, 31, 0x588D54u);
    ctx->pc = 0x588D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D4Cu;
    // 0x588d50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x588D4Cu, 0x588D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D54u;
label_588d54:
    // 0x588d54: 0xc162122  jal         func_588488
    ctx->pc = 0x588D54u;
    SET_GPR_U32(ctx, 31, 0x588D5Cu);
    ctx->pc = 0x588D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D54u;
    // 0x588d58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588488u, 0x588D54u, 0x588D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D5Cu;
label_588d5c:
    // 0x588d5c: 0xc1623c4  jal         func_588F10
    ctx->pc = 0x588D5Cu;
    SET_GPR_U32(ctx, 31, 0x588D64u);
    ctx->pc = 0x588F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588F10u, 0x588D5Cu, 0x588D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D64u;
label_588d64:
    // 0x588d64: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x588D64u;
    SET_GPR_U32(ctx, 31, 0x588D6Cu);
    ctx->pc = 0x588D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D64u;
    // 0x588d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x588D64u, 0x588D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D6Cu;
label_588d6c:
    // 0x588d6c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x588D6Cu;
    {
        const bool branch_taken_0x588d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x588D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588D6Cu;
        // 0x588d70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588d6c) {
            ctx->pc = 0x588DB8u;
            goto label_588db8;
        }
    }
    ctx->pc = 0x588D74u;
label_588d74:
    // 0x588d74: 0xc161db6  jal         func_5876D8
    ctx->pc = 0x588D74u;
    SET_GPR_U32(ctx, 31, 0x588D7Cu);
    ctx->pc = 0x588D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D74u;
    // 0x588d78: 0x8f8494dc  lw          $a0, -0x6B24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5876D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5876D8u, 0x588D74u, 0x588D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D7Cu;
label_588d7c:
    // 0x588d7c: 0xc1d615e  jal         func_758578
    ctx->pc = 0x588D7Cu;
    SET_GPR_U32(ctx, 31, 0x588D84u);
    ctx->pc = 0x588D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D7Cu;
    // 0x588d80: 0x938494e8  lbu         $a0, -0x6B18($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758578u, 0x588D7Cu, 0x588D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D84u;
label_588d84:
    // 0x588d84: 0xc162058  jal         func_588160
    ctx->pc = 0x588D84u;
    SET_GPR_U32(ctx, 31, 0x588D8Cu);
    ctx->pc = 0x588D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D84u;
    // 0x588d88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588160u, 0x588D84u, 0x588D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D8Cu;
label_588d8c:
    // 0x588d8c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x588d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x588d90: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x588d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x588d94: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x588D94u;
    SET_GPR_U32(ctx, 31, 0x588D9Cu);
    ctx->pc = 0x588D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588D94u;
    // 0x588d98: 0x24842078  addiu       $a0, $a0, 0x2078 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x588D94u, 0x588D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588D9Cu;
label_588d9c:
    // 0x588d9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x588d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588da0: 0xc162192  jal         func_588648
    ctx->pc = 0x588DA0u;
    SET_GPR_U32(ctx, 31, 0x588DA8u);
    ctx->pc = 0x588DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588DA0u;
    // 0x588da4: 0xaf825054  sw          $v0, 0x5054($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588648u, 0x588DA0u, 0x588DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588DA8u;
label_588da8:
    // 0x588da8: 0x938594e8  lbu         $a1, -0x6B18($gp)
    ctx->pc = 0x588da8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939880)));
    // 0x588dac: 0xc162200  jal         func_588800
    ctx->pc = 0x588DACu;
    SET_GPR_U32(ctx, 31, 0x588DB4u);
    ctx->pc = 0x588DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588DACu;
    // 0x588db0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588800u, 0x588DACu, 0x588DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588DB4u;
label_588db4:
    // 0x588db4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x588db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_588db8:
    // 0x588db8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x588db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x588dbc: 0xa38294d3  sb          $v0, -0x6B2D($gp)
    ctx->pc = 0x588dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939859), (uint8_t)GPR_U32(ctx, 2));
    // 0x588dc0: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x588DC0u;
    SET_GPR_U32(ctx, 31, 0x588DC8u);
    ctx->pc = 0x588DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588DC0u;
    // 0x588dc4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x588DC0u, 0x588DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588DC8u;
label_588dc8:
    // 0x588dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x588dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x588dcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x588dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x588dd0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x588dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x588dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x588DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588DD8u;
        // 0x588ddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588DE0u;
}
