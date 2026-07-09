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

// Function: sub_00651EE8
// Address: 0x651ee8 - 0x652188
void sub_00651EE8_0x651ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651EE8_0x651ee8");
#endif

    switch (ctx->pc) {
        case 0x651f30u: goto label_651f30;
        case 0x651f50u: goto label_651f50;
        case 0x651f78u: goto label_651f78;
        case 0x651facu: goto label_651fac;
        case 0x651fe0u: goto label_651fe0;
        case 0x652008u: goto label_652008;
        case 0x652058u: goto label_652058;
        case 0x652080u: goto label_652080;
        case 0x6520acu: goto label_6520ac;
        case 0x6520d4u: goto label_6520d4;
        case 0x6520fcu: goto label_6520fc;
        case 0x65212cu: goto label_65212c;
        case 0x652154u: goto label_652154;
        default: break;
    }

    ctx->pc = 0x651ee8u;

    // 0x651ee8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x651ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x651eec: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x651eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x651ef0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x651ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x651ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x651ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651ef8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x651ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x651efc: 0x24a587e8  addiu       $a1, $a1, -0x7818
    ctx->pc = 0x651efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936552));
    // 0x651f00: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x651f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x651f04: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x651f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x651f08: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x651f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x651f0c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x651f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x651f10: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x651f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x651f14: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x651f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x651f18: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x651f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x651f1c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x651f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x651f20: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x651f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x651f24: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x651f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x651f28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651F28u;
    SET_GPR_U32(ctx, 31, 0x651F30u);
    ctx->pc = 0x651F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651F28u;
    // 0x651f2c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651F28u, 0x651F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651F30u;
label_651f30:
    // 0x651f30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x651f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651f34: 0x14800089  bnez        $a0, . + 4 + (0x89 << 2)
    ctx->pc = 0x651F34u;
    {
        const bool branch_taken_0x651f34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x651F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651F34u;
        // 0x651f38: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651f34) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x651F3Cu;
    // 0x651f3c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x651f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x651f40: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x651f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x651f44: 0x34845053  ori         $a0, $a0, 0x5053
    ctx->pc = 0x651f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    // 0x651f48: 0xc194772  jal         func_651DC8
    ctx->pc = 0x651F48u;
    SET_GPR_U32(ctx, 31, 0x651F50u);
    ctx->pc = 0x651F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651F48u;
    // 0x651f4c: 0x24a50600  addiu       $a1, $a1, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651DC8u, 0x651F48u, 0x651F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651F50u;
label_651f50:
    // 0x651f50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x651f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651f54: 0x14800081  bnez        $a0, . + 4 + (0x81 << 2)
    ctx->pc = 0x651F54u;
    {
        const bool branch_taken_0x651f54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x651F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651F54u;
        // 0x651f58: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651f54) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x651F5Cu;
    // 0x651f5c: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x651f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x651f60: 0x3c054757  lui         $a1, 0x4757
    ctx->pc = 0x651f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18263 << 16));
    // 0x651f64: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x651f64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x651f68: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x651f68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x651f6c: 0x24c67a18  addiu       $a2, $a2, 0x7A18
    ctx->pc = 0x651f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31256));
    // 0x651f70: 0xc194794  jal         func_651E50
    ctx->pc = 0x651F70u;
    SET_GPR_U32(ctx, 31, 0x651F78u);
    ctx->pc = 0x651F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651F70u;
    // 0x651f74: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651E50u, 0x651F70u, 0x651F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651F78u;
label_651f78:
    // 0x651f78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x651f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651f7c: 0x14800077  bnez        $a0, . + 4 + (0x77 << 2)
    ctx->pc = 0x651F7Cu;
    {
        const bool branch_taken_0x651f7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x651F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651F7Cu;
        // 0x651f80: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651f7c) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x651F84u;
    // 0x651f84: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x651f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x651f88: 0x3c054e41  lui         $a1, 0x4E41
    ctx->pc = 0x651f88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20033 << 16));
    // 0x651f8c: 0x3c074757  lui         $a3, 0x4757
    ctx->pc = 0x651f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18263 << 16));
    // 0x651f90: 0x3c0807f8  lui         $t0, 0x7F8
    ctx->pc = 0x651f90u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2040 << 16));
    // 0x651f94: 0x34a55246  ori         $a1, $a1, 0x5246
    ctx->pc = 0x651f94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21062);
    // 0x651f98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x651f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651f9c: 0x34e75053  ori         $a3, $a3, 0x5053
    ctx->pc = 0x651f9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20563);
    // 0x651fa0: 0x35080078  ori         $t0, $t0, 0x78
    ctx->pc = 0x651fa0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)120);
    // 0x651fa4: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x651FA4u;
    SET_GPR_U32(ctx, 31, 0x651FACu);
    ctx->pc = 0x651FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651FA4u;
    // 0x651fa8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x651FA4u, 0x651FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651FACu;
label_651fac:
    // 0x651fac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x651facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651fb0: 0x1480006a  bnez        $a0, . + 4 + (0x6A << 2)
    ctx->pc = 0x651FB0u;
    {
        const bool branch_taken_0x651fb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x651FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651FB0u;
        // 0x651fb4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651fb0) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x651FB8u;
    // 0x651fb8: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x651fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x651fbc: 0x3c054e41  lui         $a1, 0x4E41
    ctx->pc = 0x651fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20033 << 16));
    // 0x651fc0: 0x3c074757  lui         $a3, 0x4757
    ctx->pc = 0x651fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18263 << 16));
    // 0x651fc4: 0x3c0807f8  lui         $t0, 0x7F8
    ctx->pc = 0x651fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2040 << 16));
    // 0x651fc8: 0x34a55246  ori         $a1, $a1, 0x5246
    ctx->pc = 0x651fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21062);
    // 0x651fcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x651fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651fd0: 0x34e75053  ori         $a3, $a3, 0x5053
    ctx->pc = 0x651fd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20563);
    // 0x651fd4: 0x35080078  ori         $t0, $t0, 0x78
    ctx->pc = 0x651fd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)120);
    // 0x651fd8: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x651FD8u;
    SET_GPR_U32(ctx, 31, 0x651FE0u);
    ctx->pc = 0x651FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651FD8u;
    // 0x651fdc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x651FD8u, 0x651FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651FE0u;
label_651fe0:
    // 0x651fe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x651fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651fe4: 0x1480005d  bnez        $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x651FE4u;
    {
        const bool branch_taken_0x651fe4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x651FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651FE4u;
        // 0x651fe8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651fe4) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x651FECu;
    // 0x651fec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x651fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x651ff0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x651ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x651ff4: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x651ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x651ff8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x651ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651ffc: 0x24a58828  addiu       $a1, $a1, -0x77D8
    ctx->pc = 0x651ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936616));
    // 0x652000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652000u;
    SET_GPR_U32(ctx, 31, 0x652008u);
    ctx->pc = 0x652004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652000u;
    // 0x652004: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652000u, 0x652008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652008u;
label_652008:
    // 0x652008: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x652008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65200c: 0x14800053  bnez        $a0, . + 4 + (0x53 << 2)
    ctx->pc = 0x65200Cu;
    {
        const bool branch_taken_0x65200c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x652010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65200Cu;
        // 0x652010: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65200c) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x652014u;
    // 0x652014: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x652014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x652018: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x652018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65201c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x65201cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x652020: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x652020u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x652024: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x652024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x652028: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x652028u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x65202c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x65202cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x652030: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x652030u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x652034: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x652034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x652038: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x652038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65203c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x65203cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x652040: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x652040u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x652044: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x652044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x652048: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x652048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65204c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x65204cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x652050: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x652050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x652054: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x652054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_652058:
    // 0x652058: 0x14800029  bnez        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x652058u;
    {
        const bool branch_taken_0x652058 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x65205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652058u;
        // 0x65205c: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652058) {
            ctx->pc = 0x652100u;
            goto label_652100;
        }
    }
    ctx->pc = 0x652060u;
    // 0x652060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x652060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652064: 0x26c58870  addiu       $a1, $s6, -0x7790
    ctx->pc = 0x652064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936688));
    // 0x652068: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x652068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65206c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x65206cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x652070: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x652070u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652074: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x652074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x652078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x652078u;
    SET_GPR_U32(ctx, 31, 0x652080u);
    ctx->pc = 0x65207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652078u;
    // 0x65207c: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x652078u, 0x652080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652080u;
label_652080:
    // 0x652080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x652080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652084: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x652084u;
    {
        const bool branch_taken_0x652084 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x652084) {
            ctx->pc = 0x652088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x652084u;
            // 0x652088: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x652104u;
            goto label_652104;
        }
    }
    ctx->pc = 0x65208Cu;
    // 0x65208c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65208cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652090: 0x26a588f0  addiu       $a1, $s5, -0x7710
    ctx->pc = 0x652090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936816));
    // 0x652094: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x652094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x652098: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x652098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65209c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65209cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6520a0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x6520a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6520a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6520A4u;
    SET_GPR_U32(ctx, 31, 0x6520ACu);
    ctx->pc = 0x6520A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6520A4u;
    // 0x6520a8: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6520A4u, 0x6520ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6520ACu;
label_6520ac:
    // 0x6520ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6520acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6520b0: 0x54800014  bnel        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x6520B0u;
    {
        const bool branch_taken_0x6520b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6520b0) {
            ctx->pc = 0x6520B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6520B0u;
            // 0x6520b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x652104u;
            goto label_652104;
        }
    }
    ctx->pc = 0x6520B8u;
    // 0x6520b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6520b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6520bc: 0x26858970  addiu       $a1, $s4, -0x7690
    ctx->pc = 0x6520bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936944));
    // 0x6520c0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6520c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6520c4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x6520c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6520c8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6520c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6520cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6520CCu;
    SET_GPR_U32(ctx, 31, 0x6520D4u);
    ctx->pc = 0x6520D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6520CCu;
    // 0x6520d0: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6520CCu, 0x6520D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6520D4u;
label_6520d4:
    // 0x6520d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6520d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6520d8: 0x5480000a  bnel        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x6520D8u;
    {
        const bool branch_taken_0x6520d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6520d8) {
            ctx->pc = 0x6520DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6520D8u;
            // 0x6520dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x652104u;
            goto label_652104;
        }
    }
    ctx->pc = 0x6520E0u;
    // 0x6520e0: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x6520e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6520e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6520e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6520e8: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x6520e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6520ec: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6520ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6520f0: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x6520f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6520f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6520F4u;
    SET_GPR_U32(ctx, 31, 0x6520FCu);
    ctx->pc = 0x6520F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6520F4u;
    // 0x6520f8: 0x266589d8  addiu       $a1, $s3, -0x7628 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6520F4u, 0x6520FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6520FCu;
label_6520fc:
    // 0x6520fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6520fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_652100:
    // 0x652100: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x652100u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_652104:
    // 0x652104: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x652104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x652108: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x652108u;
    {
        const bool branch_taken_0x652108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652108u;
        // 0x65210c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652108) {
            ctx->pc = 0x652058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_652058;
        }
    }
    ctx->pc = 0x652110u;
    // 0x652110: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x652110u;
    {
        const bool branch_taken_0x652110 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x652114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652110u;
        // 0x652114: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652110) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x652118u;
    // 0x652118: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x652118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x65211c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65211cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x652120: 0x24a57a20  addiu       $a1, $a1, 0x7A20
    ctx->pc = 0x652120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31264));
    // 0x652124: 0xc194772  jal         func_651DC8
    ctx->pc = 0x652124u;
    SET_GPR_U32(ctx, 31, 0x65212Cu);
    ctx->pc = 0x652128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652124u;
    // 0x652128: 0x34845053  ori         $a0, $a0, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651DC8u, 0x652124u, 0x65212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65212Cu;
label_65212c:
    // 0x65212c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x65212cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652130: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x652130u;
    {
        const bool branch_taken_0x652130 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x652134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652130u;
        // 0x652134: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652130) {
            ctx->pc = 0x65215Cu;
            goto label_65215c;
        }
    }
    ctx->pc = 0x652138u;
    // 0x652138: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x652138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x65213c: 0x3c054757  lui         $a1, 0x4757
    ctx->pc = 0x65213cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18263 << 16));
    // 0x652140: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x652140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x652144: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x652144u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x652148: 0x24c67a20  addiu       $a2, $a2, 0x7A20
    ctx->pc = 0x652148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31264));
    // 0x65214c: 0xc194794  jal         func_651E50
    ctx->pc = 0x65214Cu;
    SET_GPR_U32(ctx, 31, 0x652154u);
    ctx->pc = 0x652150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65214Cu;
    // 0x652150: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651E50u, 0x65214Cu, 0x652154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652154u;
label_652154:
    // 0x652154: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x652154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652158: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x652158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_65215c:
    // 0x65215c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x65215cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652160: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x652160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x652164: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x652164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x652168: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x652168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65216c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x65216cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x652170: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x652170u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x652174: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x652174u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x652178: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x652178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65217c: 0x3e00008  jr          $ra
    ctx->pc = 0x65217Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65217Cu;
        // 0x652180: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65217Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x652184u;
    // 0x652184: 0x0  nop
    ctx->pc = 0x652184u;
    // NOP
}
