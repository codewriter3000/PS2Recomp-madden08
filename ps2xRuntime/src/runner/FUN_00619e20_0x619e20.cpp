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

// Function: FUN_00619e20
// Address: 0x619e20 - 0x619fc8
void FUN_00619e20_0x619e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619e20_0x619e20");
#endif

    switch (ctx->pc) {
        case 0x619e50u: goto label_619e50;
        case 0x619f54u: goto label_619f54;
        case 0x619f68u: goto label_619f68;
        case 0x619f7cu: goto label_619f7c;
        default: break;
    }

    ctx->pc = 0x619e20u;

    // 0x619e20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x619e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x619e24: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x619e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x619e28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x619e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x619e2c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x619e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x619e30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x619e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x619e34: 0x2cd00001  sltiu       $s0, $a2, 0x1
    ctx->pc = 0x619e34u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x619e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619e3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x619e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619e40: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x619e40u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x619e44: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x619e44u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x619e48: 0xc186728  jal         func_619CA0
    ctx->pc = 0x619E48u;
    SET_GPR_U32(ctx, 31, 0x619E50u);
    ctx->pc = 0x619E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619E48u;
    // 0x619e4c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x619E48u, 0x619E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619E50u;
label_619e50:
    // 0x619e50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x619e50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x619e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x619e58: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x619E58u;
    {
        const bool branch_taken_0x619e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x619e58) {
            ctx->pc = 0x619EC8u;
            goto label_619ec8;
        }
    }
    ctx->pc = 0x619E60u;
    // 0x619e60: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x619E60u;
    {
        const bool branch_taken_0x619e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x619E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619E60u;
        // 0x619e64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619e60) {
            ctx->pc = 0x619E80u;
            goto label_619e80;
        }
    }
    ctx->pc = 0x619E68u;
    // 0x619e68: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x619E68u;
    {
        const bool branch_taken_0x619e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x619E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619E68u;
        // 0x619e6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619e68) {
            ctx->pc = 0x619EA0u;
            goto label_619ea0;
        }
    }
    ctx->pc = 0x619E70u;
    // 0x619e70: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x619E70u;
    {
        const bool branch_taken_0x619e70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x619e70) {
            ctx->pc = 0x619EE8u;
            goto label_619ee8;
        }
    }
    ctx->pc = 0x619E78u;
    // 0x619e78: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x619E78u;
    {
        const bool branch_taken_0x619e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x619e78) {
            ctx->pc = 0x619F3Cu;
            goto label_619f3c;
        }
    }
    ctx->pc = 0x619E80u;
label_619e80:
    // 0x619e80: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x619e80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x619e84: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619e84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619e88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x619e88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x619e8c: 0x3c01bd8f  lui         $at, 0xBD8F
    ctx->pc = 0x619e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48527 << 16));
    // 0x619e90: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x619e90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x619e94: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x619e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x619e98: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x619E98u;
    {
        const bool branch_taken_0x619e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619E98u;
        // 0x619e9c: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619e98) {
            ctx->pc = 0x619F4Cu;
            goto label_619f4c;
        }
    }
    ctx->pc = 0x619EA0u;
label_619ea0:
    // 0x619ea0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x619EA0u;
    {
        const bool branch_taken_0x619ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x619ea0) {
            ctx->pc = 0x619EC8u;
            goto label_619ec8;
        }
    }
    ctx->pc = 0x619EA8u;
    // 0x619ea8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x619ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x619eac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619eacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619eb0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x619eb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x619eb4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x619eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x619eb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619eb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619ebc: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x619ebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x619ec0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x619EC0u;
    {
        const bool branch_taken_0x619ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619EC0u;
        // 0x619ec4: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619ec0) {
            ctx->pc = 0x619F4Cu;
            goto label_619f4c;
        }
    }
    ctx->pc = 0x619EC8u;
label_619ec8:
    // 0x619ec8: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x619ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x619ecc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619eccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619ed0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x619ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x619ed4: 0x3c01bd4c  lui         $at, 0xBD4C
    ctx->pc = 0x619ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48460 << 16));
    // 0x619ed8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619ed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619edc: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x619edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x619ee0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x619EE0u;
    {
        const bool branch_taken_0x619ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619EE0u;
        // 0x619ee4: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619ee0) {
            ctx->pc = 0x619F4Cu;
            goto label_619f4c;
        }
    }
    ctx->pc = 0x619EE8u;
label_619ee8:
    // 0x619ee8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x619EE8u;
    {
        const bool branch_taken_0x619ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x619ee8) {
            ctx->pc = 0x619F10u;
            goto label_619f10;
        }
    }
    ctx->pc = 0x619EF0u;
    // 0x619ef0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x619ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x619ef4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619ef4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619ef8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x619ef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x619efc: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x619efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x619f00: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x619f00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x619f04: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x619f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x619f08: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x619F08u;
    {
        const bool branch_taken_0x619f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619F08u;
        // 0x619f0c: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619f08) {
            ctx->pc = 0x619F4Cu;
            goto label_619f4c;
        }
    }
    ctx->pc = 0x619F10u;
label_619f10:
    // 0x619f10: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x619f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x619f14: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619f14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619f18: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x619f18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x619f1c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x619f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x619f20: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619f20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619f24: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x619f24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x619f28: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x619f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x619f2c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x619f2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x619f30: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x619f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x619f34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x619F34u;
    {
        const bool branch_taken_0x619f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x619f34) {
            ctx->pc = 0x619F4Cu;
            goto label_619f4c;
        }
    }
    ctx->pc = 0x619F3Cu;
label_619f3c:
    // 0x619f3c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x619f3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x619f40: 0x0  nop
    ctx->pc = 0x619f40u;
    // NOP
    // 0x619f44: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x619f44u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x619f48: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x619f48u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
label_619f4c:
    // 0x619f4c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x619F4Cu;
    SET_GPR_U32(ctx, 31, 0x619F54u);
    ctx->pc = 0x619F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619F4Cu;
    // 0x619f50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x619F4Cu, 0x619F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619F54u;
label_619f54:
    // 0x619f54: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x619f54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x619f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x619f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619f5c: 0xc6350010  lwc1        $f21, 0x10($s1)
    ctx->pc = 0x619f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x619f60: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x619F60u;
    SET_GPR_U32(ctx, 31, 0x619F68u);
    ctx->pc = 0x619F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619F60u;
    // 0x619f64: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x619F60u, 0x619F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619F68u;
label_619f68:
    // 0x619f68: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x619f68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x619f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x619f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619f70: 0xc6340014  lwc1        $f20, 0x14($s1)
    ctx->pc = 0x619f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x619f74: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x619F74u;
    SET_GPR_U32(ctx, 31, 0x619F7Cu);
    ctx->pc = 0x619F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619F74u;
    // 0x619f78: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x619F74u, 0x619F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619F7Cu;
label_619f7c:
    // 0x619f7c: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x619f7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x619f80: 0xc6230018  lwc1        $f3, 0x18($s1)
    ctx->pc = 0x619f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x619f84: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x619f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x619f88: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x619f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x619f8c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x619f8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x619f90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x619f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619f94: 0x46150840  add.s       $f1, $f1, $f21
    ctx->pc = 0x619f94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x619f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619f9c: 0x46141080  add.s       $f2, $f2, $f20
    ctx->pc = 0x619f9cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x619fa0: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x619fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x619fa4: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x619fa4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x619fa8: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x619fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x619fac: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x619facu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x619fb0: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x619fb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x619fb4: 0xe6230018  swc1        $f3, 0x18($s1)
    ctx->pc = 0x619fb4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x619fb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x619fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619fbc: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x619fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x619fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x619FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619FC0u;
        // 0x619fc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619FC8u;
}
