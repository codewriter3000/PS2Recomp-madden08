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

// Function: sub_00839D98
// Address: 0x839d98 - 0x839ec8
void sub_00839D98_0x839d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00839D98_0x839d98");
#endif

    switch (ctx->pc) {
        case 0x839dd0u: goto label_839dd0;
        case 0x839dd8u: goto label_839dd8;
        case 0x839e1cu: goto label_839e1c;
        case 0x839e3cu: goto label_839e3c;
        case 0x839e8cu: goto label_839e8c;
        case 0x839e9cu: goto label_839e9c;
        case 0x839ea4u: goto label_839ea4;
        default: break;
    }

    ctx->pc = 0x839d98u;

    // 0x839d98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x839d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x839d9c: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x839d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x839da0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x839da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x839da4: 0x2442ab98  addiu       $v0, $v0, -0x5468
    ctx->pc = 0x839da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945688));
    // 0x839da8: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x839da8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x839dac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x839dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x839db0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x839db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x839db4: 0x261001f8  addiu       $s0, $s0, 0x1F8
    ctx->pc = 0x839db4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 504));
    // 0x839db8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x839db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x839dbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x839dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839dc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x839dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x839dc4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x839dc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839dc8: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x839DC8u;
    SET_GPR_U32(ctx, 31, 0x839DD0u);
    ctx->pc = 0x839DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839DC8u;
    // 0x839dcc: 0xae0201c4  sw          $v0, 0x1C4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x839DC8u, 0x839DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839DD0u;
label_839dd0:
    // 0x839dd0: 0xc1e6ac6  jal         func_79AB18
    ctx->pc = 0x839DD0u;
    SET_GPR_U32(ctx, 31, 0x839DD8u);
    ctx->pc = 0x79AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB18u, 0x839DD0u, 0x839DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839DD8u;
label_839dd8:
    // 0x839dd8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x839dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x839ddc: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x839ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x839de0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x839de0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839de4: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x839de4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x839de8: 0x2463b4d0  addiu       $v1, $v1, -0x4B30
    ctx->pc = 0x839de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x839dec: 0x8e0501d8  lw          $a1, 0x1D8($s0)
    ctx->pc = 0x839decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x839df0: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x839df0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x97B4D2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x97B4D2u, _value); } while (0);
    // 0x839df4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x839df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x839df8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x839df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x839dfc: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x839dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x839e00: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x839e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x839e04: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x839e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x839e08: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x839e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x839e0c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x839E0Cu;
    {
        const bool branch_taken_0x839e0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x839E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839E0Cu;
        // 0x839e10: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839e0c) {
            ctx->pc = 0x839E24u;
            goto label_839e24;
        }
    }
    ctx->pc = 0x839E14u;
    // 0x839e14: 0xc1e7aae  jal         func_79EAB8
    ctx->pc = 0x839E14u;
    SET_GPR_U32(ctx, 31, 0x839E1Cu);
    ctx->pc = 0x839E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839E14u;
    // 0x839e18: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EAB8u, 0x839E14u, 0x839E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839E1Cu;
label_839e1c:
    // 0x839e1c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x839E1Cu;
    {
        const bool branch_taken_0x839e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839E1Cu;
        // 0x839e20: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839e1c) {
            ctx->pc = 0x839E44u;
            goto label_839e44;
        }
    }
    ctx->pc = 0x839E24u;
label_839e24:
    // 0x839e24: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x839e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x839e28: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x839e28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x839e2c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x839E2Cu;
    {
        const bool branch_taken_0x839e2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x839E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839E2Cu;
        // 0x839e30: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839e2c) {
            ctx->pc = 0x839E5Cu;
            goto label_839e5c;
        }
    }
    ctx->pc = 0x839E34u;
    // 0x839e34: 0xc1e7aae  jal         func_79EAB8
    ctx->pc = 0x839E34u;
    SET_GPR_U32(ctx, 31, 0x839E3Cu);
    ctx->pc = 0x839E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839E34u;
    // 0x839e38: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EAB8u, 0x839E34u, 0x839E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839E3Cu;
label_839e3c:
    // 0x839e3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x839E3Cu;
    {
        const bool branch_taken_0x839e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x839E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839E3Cu;
        // 0x839e40: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839e3c) {
            ctx->pc = 0x839E50u;
            goto label_839e50;
        }
    }
    ctx->pc = 0x839E44u;
label_839e44:
    // 0x839e44: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x839e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x839e48: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x839E48u;
    {
        const bool branch_taken_0x839e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839E48u;
        // 0x839e4c: 0x2410fffa  addiu       $s0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839e48) {
            ctx->pc = 0x839E9Cu;
            goto label_839e9c;
        }
    }
    ctx->pc = 0x839E50u;
label_839e50:
    // 0x839e50: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x839e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x839e54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x839E54u;
    {
        const bool branch_taken_0x839e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x839E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839E54u;
        // 0x839e58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839e54) {
            ctx->pc = 0x839E68u;
            goto label_839e68;
        }
    }
    ctx->pc = 0x839E5Cu;
label_839e5c:
    // 0x839e5c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x839e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x839e60: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x839E60u;
    {
        const bool branch_taken_0x839e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839E60u;
        // 0x839e64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839e60) {
            ctx->pc = 0x839E94u;
            goto label_839e94;
        }
    }
    ctx->pc = 0x839E68u;
label_839e68:
    // 0x839e68: 0x2663b4d0  addiu       $v1, $s3, -0x4B30
    ctx->pc = 0x839e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948048));
    // 0x839e6c: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x839e6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x839e70: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x839e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x839e74: 0xa262b4d0  sb          $v0, -0x4B30($s3)
    ctx->pc = 0x839e74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4294948048), (uint8_t)GPR_U32(ctx, 2));
    // 0x839e78: 0x24849be8  addiu       $a0, $a0, -0x6418
    ctx->pc = 0x839e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941672));
    // 0x839e7c: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x839e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x839e80: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x839e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x839e84: 0xc1e4a90  jal         func_792A40
    ctx->pc = 0x839E84u;
    SET_GPR_U32(ctx, 31, 0x839E8Cu);
    ctx->pc = 0x839E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839E84u;
    // 0x839e88: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792A40u, 0x839E84u, 0x839E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839E8Cu;
label_839e8c:
    // 0x839e8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x839E8Cu;
    {
        const bool branch_taken_0x839e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x839e8c) {
            ctx->pc = 0x839E9Cu;
            goto label_839e9c;
        }
    }
    ctx->pc = 0x839E94u;
label_839e94:
    // 0x839e94: 0xc20e6b2  jal         func_839AC8
    ctx->pc = 0x839E94u;
    SET_GPR_U32(ctx, 31, 0x839E9Cu);
    ctx->pc = 0x839E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839E94u;
    // 0x839e98: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839AC8u, 0x839E94u, 0x839E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839E9Cu;
label_839e9c:
    // 0x839e9c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x839E9Cu;
    SET_GPR_U32(ctx, 31, 0x839EA4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x839E9Cu, 0x839EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839EA4u;
label_839ea4:
    // 0x839ea4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x839ea4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839ea8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x839ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x839eac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x839eacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x839eb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x839eb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839eb4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x839eb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x839eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x839ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x839EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839EBCu;
        // 0x839ec0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839EC4u;
    // 0x839ec4: 0x0  nop
    ctx->pc = 0x839ec4u;
    // NOP
}
