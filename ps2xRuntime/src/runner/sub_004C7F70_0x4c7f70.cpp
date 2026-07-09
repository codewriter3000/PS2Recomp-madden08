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

// Function: sub_004C7F70
// Address: 0x4c7f70 - 0x4c8148
void sub_004C7F70_0x4c7f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C7F70_0x4c7f70");
#endif

    switch (ctx->pc) {
        case 0x4c7facu: goto label_4c7fac;
        case 0x4c7fbcu: goto label_4c7fbc;
        case 0x4c7fc4u: goto label_4c7fc4;
        case 0x4c8044u: goto label_4c8044;
        case 0x4c8064u: goto label_4c8064;
        case 0x4c807cu: goto label_4c807c;
        case 0x4c809cu: goto label_4c809c;
        case 0x4c80b0u: goto label_4c80b0;
        case 0x4c80e8u: goto label_4c80e8;
        case 0x4c80fcu: goto label_4c80fc;
        case 0x4c8104u: goto label_4c8104;
        case 0x4c8114u: goto label_4c8114;
        default: break;
    }

    ctx->pc = 0x4c7f70u;

    // 0x4c7f70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4c7f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4c7f74: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4c7f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4c7f78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4c7f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4c7f7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c7f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7f80: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4c7f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4c7f84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4c7f84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7f88: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4c7f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4c7f8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4c7f8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7f90: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4c7f90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4c7f94: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x4c7f94u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4c7f98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4c7f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4c7f9c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4c7f9cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4c7fa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4c7fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4c7fa4: 0xc132196  jal         func_4C8658
    ctx->pc = 0x4C7FA4u;
    SET_GPR_U32(ctx, 31, 0x4C7FACu);
    ctx->pc = 0x4C7FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7FA4u;
    // 0x4c7fa8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C8658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C8658u, 0x4C7FA4u, 0x4C7FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7FACu;
label_4c7fac:
    // 0x4c7fac: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4C7FACu;
    {
        const bool branch_taken_0x4c7fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7fac) {
            ctx->pc = 0x4C80FCu;
            goto label_4c80fc;
        }
    }
    ctx->pc = 0x4C7FB4u;
    // 0x4c7fb4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4C7FB4u;
    SET_GPR_U32(ctx, 31, 0x4C7FBCu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4C7FB4u, 0x4C7FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7FBCu;
label_4c7fbc:
    // 0x4c7fbc: 0xc183808  jal         func_60E020
    ctx->pc = 0x4C7FBCu;
    SET_GPR_U32(ctx, 31, 0x4C7FC4u);
    ctx->pc = 0x4C7FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C7FBCu;
    // 0x4c7fc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4C7FBCu, 0x4C7FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C7FC4u;
label_4c7fc4:
    // 0x4c7fc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4c7fc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c7fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c7fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c7fcc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C7FCCu;
    {
        const bool branch_taken_0x4c7fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7FCCu;
        // 0x4c7fd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7fcc) {
            ctx->pc = 0x4C7FE4u;
            goto label_4c7fe4;
        }
    }
    ctx->pc = 0x4C7FD4u;
    // 0x4c7fd4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C7FD4u;
    {
        const bool branch_taken_0x4c7fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c7fd4) {
            ctx->pc = 0x4C8008u;
            goto label_4c8008;
        }
    }
    ctx->pc = 0x4C7FDCu;
    // 0x4c7fdc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4C7FDCu;
    {
        const bool branch_taken_0x4c7fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c7fdc) {
            ctx->pc = 0x4C8010u;
            goto label_4c8010;
        }
    }
    ctx->pc = 0x4C7FE4u;
label_4c7fe4:
    // 0x4c7fe4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c7fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c7fe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c7fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c7fec: 0x0  nop
    ctx->pc = 0x4c7fecu;
    // NOP
    // 0x4c7ff0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4c7ff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c7ff4: 0x0  nop
    ctx->pc = 0x4c7ff4u;
    // NOP
    // 0x4c7ff8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4C7FF8u;
    {
        const bool branch_taken_0x4c7ff8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C7FF8u;
        // 0x4c7ffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c7ff8) {
            ctx->pc = 0x4C8018u;
            goto label_4c8018;
        }
    }
    ctx->pc = 0x4C8000u;
    // 0x4c8000: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4C8000u;
    {
        const bool branch_taken_0x4c8000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8000u;
        // 0x4c8004: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8000) {
            ctx->pc = 0x4C8124u;
            goto label_4c8124;
        }
    }
    ctx->pc = 0x4C8008u;
label_4c8008:
    // 0x4c8008: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c8008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c800c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c800cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4c8010:
    // 0x4c8010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c8010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c8014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c8014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4c8018:
    // 0x4c8018: 0x0  nop
    ctx->pc = 0x4c8018u;
    // NOP
    // 0x4c801c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c801cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8020: 0x0  nop
    ctx->pc = 0x4c8020u;
    // NOP
    // 0x4c8024: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C8024u;
    {
        const bool branch_taken_0x4c8024 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c8024) {
            ctx->pc = 0x4C8028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8024u;
            // 0x4c8028: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C802Cu;
            goto label_4c802c;
        }
    }
    ctx->pc = 0x4C802Cu;
label_4c802c:
    // 0x4c802c: 0x86020180  lh          $v0, 0x180($s0)
    ctx->pc = 0x4c802cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x4c8030: 0x28420019  slti        $v0, $v0, 0x19
    ctx->pc = 0x4c8030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x4c8034: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C8034u;
    {
        const bool branch_taken_0x4c8034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c8034) {
            ctx->pc = 0x4C805Cu;
            goto label_4c805c;
        }
    }
    ctx->pc = 0x4C803Cu;
    // 0x4c803c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4C803Cu;
    SET_GPR_U32(ctx, 31, 0x4C8044u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4C803Cu, 0x4C8044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8044u;
label_4c8044:
    // 0x4c8044: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4c8044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4c8048: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4C8048u;
    {
        const bool branch_taken_0x4c8048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c8048) {
            ctx->pc = 0x4C8074u;
            goto label_4c8074;
        }
    }
    ctx->pc = 0x4C8050u;
    // 0x4c8050: 0x86020180  lh          $v0, 0x180($s0)
    ctx->pc = 0x4c8050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 384)));
    // 0x4c8054: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C8054u;
    {
        const bool branch_taken_0x4c8054 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x4c8054) {
            ctx->pc = 0x4C8074u;
            goto label_4c8074;
        }
    }
    ctx->pc = 0x4C805Cu;
label_4c805c:
    // 0x4c805c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4C805Cu;
    SET_GPR_U32(ctx, 31, 0x4C8064u);
    ctx->pc = 0x4C8060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C805Cu;
    // 0x4c8060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4C805Cu, 0x4C8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8064u;
label_4c8064:
    // 0x4c8064: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c8064u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8068: 0x0  nop
    ctx->pc = 0x4c8068u;
    // NOP
    // 0x4c806c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C806Cu;
    {
        const bool branch_taken_0x4c806c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c806c) {
            ctx->pc = 0x4C8070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C806Cu;
            // 0x4c8070: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8074u;
            goto label_4c8074;
        }
    }
    ctx->pc = 0x4C8074u;
label_4c8074:
    // 0x4c8074: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4C8074u;
    SET_GPR_U32(ctx, 31, 0x4C807Cu);
    ctx->pc = 0x4C8078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8074u;
    // 0x4c8078: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4C8074u, 0x4C807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C807Cu;
label_4c807c:
    // 0x4c807c: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x4c807cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x4c8080: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c8080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8084: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x4c8084u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x4c8088: 0x1643001c  bne         $s2, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4C8088u;
    {
        const bool branch_taken_0x4c8088 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8088u;
        // 0x4c808c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8088) {
            ctx->pc = 0x4C80FCu;
            goto label_4c80fc;
        }
    }
    ctx->pc = 0x4C8090u;
    // 0x4c8090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c8090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8094: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C8094u;
    SET_GPR_U32(ctx, 31, 0x4C809Cu);
    ctx->pc = 0x4C8098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8094u;
    // 0x4c8098: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C8094u, 0x4C809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C809Cu;
label_4c809c:
    // 0x4c809c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4c809cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c80a0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4c80a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c80a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c80a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c80a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C80A8u;
    SET_GPR_U32(ctx, 31, 0x4C80B0u);
    ctx->pc = 0x4C80ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C80A8u;
    // 0x4c80ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C80A8u, 0x4C80B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C80B0u;
label_4c80b0:
    // 0x4c80b0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4c80b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c80b4: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x4c80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4c80b8: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x4c80b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4c80bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c80bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c80c0: 0x88a60003  lwl         $a2, 0x3($a1)
    ctx->pc = 0x4c80c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x4c80c4: 0x98a60000  lwr         $a2, 0x0($a1)
    ctx->pc = 0x4c80c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x4c80c8: 0xaba60013  swl         $a2, 0x13($sp)
    ctx->pc = 0x4c80c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c80cc: 0xbba60010  swr         $a2, 0x10($sp)
    ctx->pc = 0x4c80ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c80d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4c80d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c80d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c80d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c80d8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4c80d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c80dc: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4c80dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c80e0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4C80E0u;
    SET_GPR_U32(ctx, 31, 0x4C80E8u);
    ctx->pc = 0x4C80E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C80E0u;
    // 0x4c80e4: 0xa3b40002  sb          $s4, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4C80E0u, 0x4C80E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C80E8u;
label_4c80e8:
    // 0x4c80e8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4c80e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c80ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4c80ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c80f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4c80f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c80f4: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4C80F4u;
    SET_GPR_U32(ctx, 31, 0x4C80FCu);
    ctx->pc = 0x4C80F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C80F4u;
    // 0x4c80f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4C80F4u, 0x4C80FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C80FCu;
label_4c80fc:
    // 0x4c80fc: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x4C80FCu;
    SET_GPR_U32(ctx, 31, 0x4C8104u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x4C80FCu, 0x4C8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8104u;
label_4c8104:
    // 0x4c8104: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C8104u;
    {
        const bool branch_taken_0x4c8104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8104u;
        // 0x4c8108: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8104) {
            ctx->pc = 0x4C8120u;
            goto label_4c8120;
        }
    }
    ctx->pc = 0x4C810Cu;
    // 0x4c810c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4C810Cu;
    SET_GPR_U32(ctx, 31, 0x4C8114u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4C810Cu, 0x4C8114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8114u;
label_4c8114:
    // 0x4c8114: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4c8114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4c8118: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x4c8118u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x4c811c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4c811cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4c8120:
    // 0x4c8120: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4c8120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4c8124:
    // 0x4c8124: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4c8124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c8128: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4c8128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c812c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4c812cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c8130: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4c8130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c8134: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4c8134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c8138: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4c8138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c813c: 0x3e00008  jr          $ra
    ctx->pc = 0x4C813Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C8140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C813Cu;
        // 0x4c8140: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C813Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C8144u;
    // 0x4c8144: 0x0  nop
    ctx->pc = 0x4c8144u;
    // NOP
}
