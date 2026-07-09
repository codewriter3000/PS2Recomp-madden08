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

// Function: sub_00477EA8
// Address: 0x477ea8 - 0x4780b8
void sub_00477EA8_0x477ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00477EA8_0x477ea8");
#endif

    switch (ctx->pc) {
        case 0x477f04u: goto label_477f04;
        case 0x477f34u: goto label_477f34;
        case 0x477f48u: goto label_477f48;
        case 0x477fb4u: goto label_477fb4;
        case 0x477ff8u: goto label_477ff8;
        case 0x478014u: goto label_478014;
        case 0x478028u: goto label_478028;
        case 0x478040u: goto label_478040;
        case 0x47806cu: goto label_47806c;
        case 0x478084u: goto label_478084;
        default: break;
    }

    ctx->pc = 0x477ea8u;

    // 0x477ea8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x477ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x477eac: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x477eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x477eb0: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x477eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x477eb4: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x477eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x477eb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x477eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477ebc: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x477ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x477ec0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x477ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477ec4: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x477ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x477ec8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x477ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x477ecc: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x477eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x477ed0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x477ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x477ed4: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x477ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x477ed8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x477ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x477edc: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x477edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x477ee0: 0x8e120058  lw          $s2, 0x58($s0)
    ctx->pc = 0x477ee0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x477ee4: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x477EE4u;
    {
        const bool branch_taken_0x477ee4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x477EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477EE4u;
        // 0x477ee8: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477ee4) {
            ctx->pc = 0x477F04u;
            goto label_477f04;
        }
    }
    ctx->pc = 0x477EECu;
    // 0x477eec: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x477eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x477ef0: 0x96470b1e  lhu         $a3, 0xB1E($s2)
    ctx->pc = 0x477ef0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
    // 0x477ef4: 0x24a578e0  addiu       $a1, $a1, 0x78E0
    ctx->pc = 0x477ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30944));
    // 0x477ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x477ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477efc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x477EFCu;
    SET_GPR_U32(ctx, 31, 0x477F04u);
    ctx->pc = 0x477F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477EFCu;
    // 0x477f00: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x477EFCu, 0x477F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477F04u;
label_477f04:
    // 0x477f04: 0x5200005f  beql        $s0, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x477F04u;
    {
        const bool branch_taken_0x477f04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x477f04) {
            ctx->pc = 0x477F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477F04u;
            // 0x477f08: 0xa380834e  sb          $zero, -0x7CB2($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477F0Cu;
    // 0x477f0c: 0x5220005d  beql        $s1, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x477F0Cu;
    {
        const bool branch_taken_0x477f0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x477f0c) {
            ctx->pc = 0x477F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477F0Cu;
            // 0x477f10: 0xa380834e  sb          $zero, -0x7CB2($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477F14u;
    // 0x477f14: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x477f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x477f18: 0x5040005a  beql        $v0, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x477F18u;
    {
        const bool branch_taken_0x477f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x477f18) {
            ctx->pc = 0x477F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477F18u;
            // 0x477f1c: 0xa380834e  sb          $zero, -0x7CB2($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477F20u;
    // 0x477f20: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x477f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x477f24: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x477F24u;
    {
        const bool branch_taken_0x477f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x477f24) {
            ctx->pc = 0x477F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477F24u;
            // 0x477f28: 0xa380834e  sb          $zero, -0x7CB2($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477F2Cu;
    // 0x477f2c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x477F2Cu;
    SET_GPR_U32(ctx, 31, 0x477F34u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x477F2Cu, 0x477F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477F34u;
label_477f34:
    // 0x477f34: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x477f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x477f38: 0x50430052  beql        $v0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x477F38u;
    {
        const bool branch_taken_0x477f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x477f38) {
            ctx->pc = 0x477F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477F38u;
            // 0x477f3c: 0xa380834e  sb          $zero, -0x7CB2($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477F40u;
    // 0x477f40: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x477F40u;
    SET_GPR_U32(ctx, 31, 0x477F48u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x477F40u, 0x477F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477F48u;
label_477f48:
    // 0x477f48: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x477f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x477f4c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x477F4Cu;
    {
        const bool branch_taken_0x477f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x477F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477F4Cu;
        // 0x477f50: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477f4c) {
            ctx->pc = 0x477F64u;
            goto label_477f64;
        }
    }
    ctx->pc = 0x477F54u;
    // 0x477f54: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x477f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x477f58: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x477f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x477f5c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x477F5Cu;
    {
        const bool branch_taken_0x477f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x477f5c) {
            ctx->pc = 0x477F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x477F5Cu;
            // 0x477f60: 0x8e251c28  lw          $a1, 0x1C28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x477F6Cu;
            goto label_477f6c;
        }
    }
    ctx->pc = 0x477F64u;
label_477f64:
    // 0x477f64: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x477F64u;
    {
        const bool branch_taken_0x477f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x477F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477F64u;
        // 0x477f68: 0xa380834e  sb          $zero, -0x7CB2($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477f64) {
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477F6Cu;
label_477f6c:
    // 0x477f6c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x477f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x477f70: 0x8e231c34  lw          $v1, 0x1C34($s1)
    ctx->pc = 0x477f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7220)));
    // 0x477f74: 0x8e261c2c  lw          $a2, 0x1C2C($s1)
    ctx->pc = 0x477f74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7212)));
    // 0x477f78: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x477f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x477f7c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x477f7cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x477f80: 0x24620003  addiu       $v0, $v1, 0x3
    ctx->pc = 0x477f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x477f84: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x477f84u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x477f88: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x477f88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x477f8c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x477f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x477f90: 0xc5302a  slt         $a2, $a2, $a1
    ctx->pc = 0x477f90u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x477f94: 0x14c0003c  bnez        $a2, . + 4 + (0x3C << 2)
    ctx->pc = 0x477F94u;
    {
        const bool branch_taken_0x477f94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x477F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477F94u;
        // 0x477f98: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477f94) {
            ctx->pc = 0x478088u;
            goto label_478088;
        }
    }
    ctx->pc = 0x477F9Cu;
    // 0x477f9c: 0xa380834e  sb          $zero, -0x7CB2($gp)
    ctx->pc = 0x477f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935374), (uint8_t)GPR_U32(ctx, 0));
    // 0x477fa0: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x477fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x477fa4: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x477fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x477fa8: 0x96440b1e  lhu         $a0, 0xB1E($s2)
    ctx->pc = 0x477fa8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
    // 0x477fac: 0xc11def2  jal         func_477BC8
    ctx->pc = 0x477FACu;
    SET_GPR_U32(ctx, 31, 0x477FB4u);
    ctx->pc = 0x477FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x477FACu;
    // 0x477fb0: 0x92450b30  lbu         $a1, 0xB30($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477BC8u, 0x477FACu, 0x477FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x477FB4u;
label_477fb4:
    // 0x477fb4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x477fb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477fb8: 0x10c00032  beqz        $a2, . + 4 + (0x32 << 2)
    ctx->pc = 0x477FB8u;
    {
        const bool branch_taken_0x477fb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x477FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477FB8u;
        // 0x477fbc: 0x8fa50074  lw          $a1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477fb8) {
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477FC0u;
    // 0x477fc0: 0x10a00030  beqz        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x477FC0u;
    {
        const bool branch_taken_0x477fc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x477FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477FC0u;
        // 0x477fc4: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477fc0) {
            ctx->pc = 0x478084u;
            goto label_478084;
        }
    }
    ctx->pc = 0x477FC8u;
    // 0x477fc8: 0x96420b1e  lhu         $v0, 0xB1E($s2)
    ctx->pc = 0x477fc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
    // 0x477fcc: 0xafa50054  sw          $a1, 0x54($sp)
    ctx->pc = 0x477fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
    // 0x477fd0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x477fd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477fd4: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x477fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x477fd8: 0x247540a0  addiu       $s5, $v1, 0x40A0
    ctx->pc = 0x477fd8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 16544));
    // 0x477fdc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x477fdcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477fe0: 0x27be0050  addiu       $fp, $sp, 0x50
    ctx->pc = 0x477fe0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x477fe4: 0x27b2005c  addiu       $s2, $sp, 0x5C
    ctx->pc = 0x477fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x477fe8: 0x27b6000c  addiu       $s6, $sp, 0xC
    ctx->pc = 0x477fe8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x477fec: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x477fecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x477ff0: 0x37b10004  ori         $s1, $sp, 0x4
    ctx->pc = 0x477ff0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x477ff4: 0x37b00008  ori         $s0, $sp, 0x8
    ctx->pc = 0x477ff4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_477ff8:
    // 0x477ff8: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x477ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x477ffc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x477ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x478000: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x478000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478004: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x478004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x478008: 0x24465ad8  addiu       $a2, $v0, 0x5AD8
    ctx->pc = 0x478008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 23256));
    // 0x47800c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x47800Cu;
    SET_GPR_U32(ctx, 31, 0x478014u);
    ctx->pc = 0x478010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47800Cu;
    // 0x478010: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x47800Cu, 0x478014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478014u;
label_478014:
    // 0x478014: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x478014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x478018: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x478018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x47801c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478020: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x478020u;
    SET_GPR_U32(ctx, 31, 0x478028u);
    ctx->pc = 0x478024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478020u;
    // 0x478024: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x478020u, 0x478028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478028u;
label_478028:
    // 0x478028: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x478028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x47802c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x47802cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478030: 0xae15000c  sw          $s5, 0xC($s0)
    ctx->pc = 0x478030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 21));
    // 0x478034: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x478034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x478038: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x478038u;
    SET_GPR_U32(ctx, 31, 0x478040u);
    ctx->pc = 0x47803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478038u;
    // 0x47803c: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x478038u, 0x478040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478040u;
label_478040:
    // 0x478040: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x478040u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x478044: 0xae54fffc  sw          $s4, -0x4($s2)
    ctx->pc = 0x478044u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294967292), GPR_U32(ctx, 20));
    // 0x478048: 0x2ee20003  sltiu       $v0, $s7, 0x3
    ctx->pc = 0x478048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x47804c: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x47804cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
    // 0x478050: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x478050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x478054: 0x26940018  addiu       $s4, $s4, 0x18
    ctx->pc = 0x478054u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x478058: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x478058u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x47805c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x47805Cu;
    {
        const bool branch_taken_0x47805c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47805Cu;
        // 0x478060: 0x26d60018  addiu       $s6, $s6, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47805c) {
            ctx->pc = 0x477FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_477ff8;
        }
    }
    ctx->pc = 0x478064u;
    // 0x478064: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x478064u;
    SET_GPR_U32(ctx, 31, 0x47806Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x478064u, 0x47806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47806Cu;
label_47806c:
    // 0x47806c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47806cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478070: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x478070u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478074: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x478074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x478078: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x478078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x47807c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x47807Cu;
    SET_GPR_U32(ctx, 31, 0x478084u);
    ctx->pc = 0x478080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47807Cu;
    // 0x478080: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x47807Cu, 0x478084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478084u;
label_478084:
    // 0x478084: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x478084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_478088:
    // 0x478088: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x478088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x47808c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x47808cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x478090: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x478090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x478094: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x478094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x478098: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x478098u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x47809c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x47809cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4780a0: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x4780a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4780a4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x4780a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4780a8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4780a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4780ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4780ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4780B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4780ACu;
        // 0x4780b0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4780ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4780B4u;
    // 0x4780b4: 0x0  nop
    ctx->pc = 0x4780b4u;
    // NOP
}
