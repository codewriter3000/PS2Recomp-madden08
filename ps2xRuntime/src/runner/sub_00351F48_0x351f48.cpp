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

// Function: sub_00351F48
// Address: 0x351f48 - 0x352068
void sub_00351F48_0x351f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00351F48_0x351f48");
#endif

    switch (ctx->pc) {
        case 0x351f48u: goto label_351f48;
        case 0x351f4cu: goto label_351f4c;
        case 0x351f50u: goto label_351f50;
        case 0x351f54u: goto label_351f54;
        case 0x351f58u: goto label_351f58;
        case 0x351f5cu: goto label_351f5c;
        case 0x351f60u: goto label_351f60;
        case 0x351f64u: goto label_351f64;
        case 0x351f68u: goto label_351f68;
        case 0x351f6cu: goto label_351f6c;
        case 0x351f70u: goto label_351f70;
        case 0x351f74u: goto label_351f74;
        case 0x351f78u: goto label_351f78;
        case 0x351f7cu: goto label_351f7c;
        case 0x351f80u: goto label_351f80;
        case 0x351f84u: goto label_351f84;
        case 0x351f88u: goto label_351f88;
        case 0x351f8cu: goto label_351f8c;
        case 0x351f90u: goto label_351f90;
        case 0x351f94u: goto label_351f94;
        case 0x351f98u: goto label_351f98;
        case 0x351f9cu: goto label_351f9c;
        case 0x351fa0u: goto label_351fa0;
        case 0x351fa4u: goto label_351fa4;
        case 0x351fa8u: goto label_351fa8;
        case 0x351facu: goto label_351fac;
        case 0x351fb0u: goto label_351fb0;
        case 0x351fb4u: goto label_351fb4;
        case 0x351fb8u: goto label_351fb8;
        case 0x351fbcu: goto label_351fbc;
        case 0x351fc0u: goto label_351fc0;
        case 0x351fc4u: goto label_351fc4;
        case 0x351fc8u: goto label_351fc8;
        case 0x351fccu: goto label_351fcc;
        case 0x351fd0u: goto label_351fd0;
        case 0x351fd4u: goto label_351fd4;
        case 0x351fd8u: goto label_351fd8;
        case 0x351fdcu: goto label_351fdc;
        case 0x351fe0u: goto label_351fe0;
        case 0x351fe4u: goto label_351fe4;
        case 0x351fe8u: goto label_351fe8;
        case 0x351fecu: goto label_351fec;
        case 0x351ff0u: goto label_351ff0;
        case 0x351ff4u: goto label_351ff4;
        case 0x351ff8u: goto label_351ff8;
        case 0x351ffcu: goto label_351ffc;
        case 0x352000u: goto label_352000;
        case 0x352004u: goto label_352004;
        case 0x352008u: goto label_352008;
        case 0x35200cu: goto label_35200c;
        case 0x352010u: goto label_352010;
        case 0x352014u: goto label_352014;
        case 0x352018u: goto label_352018;
        case 0x35201cu: goto label_35201c;
        case 0x352020u: goto label_352020;
        case 0x352024u: goto label_352024;
        case 0x352028u: goto label_352028;
        case 0x35202cu: goto label_35202c;
        case 0x352030u: goto label_352030;
        case 0x352034u: goto label_352034;
        case 0x352038u: goto label_352038;
        case 0x35203cu: goto label_35203c;
        case 0x352040u: goto label_352040;
        case 0x352044u: goto label_352044;
        case 0x352048u: goto label_352048;
        case 0x35204cu: goto label_35204c;
        case 0x352050u: goto label_352050;
        case 0x352054u: goto label_352054;
        case 0x352058u: goto label_352058;
        case 0x35205cu: goto label_35205c;
        case 0x352060u: goto label_352060;
        case 0x352064u: goto label_352064;
        default: break;
    }

    ctx->pc = 0x351f48u;

label_351f48:
    // 0x351f48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x351f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_351f4c:
    // 0x351f4c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x351f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_351f50:
    // 0x351f50: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x351f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_351f54:
    // 0x351f54: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x351f54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_351f58:
    // 0x351f58: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x351f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_351f5c:
    // 0x351f5c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x351f5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_351f60:
    // 0x351f60: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x351f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_351f64:
    // 0x351f64: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x351f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_351f68:
    // 0x351f68: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x351f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_351f6c:
    // 0x351f6c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x351f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_351f70:
    // 0x351f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x351f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_351f74:
    // 0x351f74: 0xc0d3b94  jal         func_34EE50
label_351f78:
    if (ctx->pc == 0x351F78u) {
        ctx->pc = 0x351F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F74u;
        // 0x351f78: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351F7Cu;
        goto label_351f7c;
    }
    ctx->pc = 0x351F74u;
    SET_GPR_U32(ctx, 31, 0x351F7Cu);
    ctx->pc = 0x351F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351F74u;
    // 0x351f78: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x351F74u, 0x351F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351F7Cu;
label_351f7c:
    // 0x351f7c: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x351f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_351f80:
    // 0x351f80: 0xb41021  addu        $v0, $a1, $s4
    ctx->pc = 0x351f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_351f84:
    // 0x351f84: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x351f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_351f88:
    // 0x351f88: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x351f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_351f8c:
    // 0x351f8c: 0x2492ffff  addiu       $s2, $a0, -0x1
    ctx->pc = 0x351f8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_351f90:
    // 0x351f90: 0x6400027  bltz        $s2, . + 4 + (0x27 << 2)
label_351f94:
    if (ctx->pc == 0x351F94u) {
        ctx->pc = 0x351F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F90u;
        // 0x351f94: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351F98u;
        goto label_351f98;
    }
    ctx->pc = 0x351F90u;
    {
        const bool branch_taken_0x351f90 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x351F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351F90u;
        // 0x351f94: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351f90) {
            ctx->pc = 0x352030u;
            goto label_352030;
        }
    }
    ctx->pc = 0x351F98u;
label_351f98:
    // 0x351f98: 0x2673002c  addiu       $s3, $s3, 0x2C
    ctx->pc = 0x351f98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_351f9c:
    // 0x351f9c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x351f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_351fa0:
    // 0x351fa0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x351fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_351fa4:
    // 0x351fa4: 0xc116efa  jal         func_45BBE8
label_351fa8:
    if (ctx->pc == 0x351FA8u) {
        ctx->pc = 0x351FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FA4u;
        // 0x351fa8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351FACu;
        goto label_351fac;
    }
    ctx->pc = 0x351FA4u;
    SET_GPR_U32(ctx, 31, 0x351FACu);
    ctx->pc = 0x351FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x351FA4u;
    // 0x351fa8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x351FA4u, 0x351FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x351FACu;
label_351fac:
    // 0x351fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x351facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_351fb0:
    // 0x351fb0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x351fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_351fb4:
    // 0x351fb4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x351fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_351fb8:
    // 0x351fb8: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_351fbc:
    if (ctx->pc == 0x351FBCu) {
        ctx->pc = 0x351FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FB8u;
        // 0x351fbc: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351FC0u;
        goto label_351fc0;
    }
    ctx->pc = 0x351FB8u;
    {
        const bool branch_taken_0x351fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351fb8) {
            ctx->pc = 0x351FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351FB8u;
            // 0x351fbc: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352028u;
            goto label_352028;
        }
    }
    ctx->pc = 0x351FC0u;
label_351fc0:
    // 0x351fc0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x351fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_351fc4:
    // 0x351fc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_351fc8:
    if (ctx->pc == 0x351FC8u) {
        ctx->pc = 0x351FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FC4u;
        // 0x351fc8: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351FCCu;
        goto label_351fcc;
    }
    ctx->pc = 0x351FC4u;
    {
        const bool branch_taken_0x351fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x351FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FC4u;
        // 0x351fc8: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351fc4) {
            ctx->pc = 0x351FD8u;
            goto label_351fd8;
        }
    }
    ctx->pc = 0x351FCCu;
label_351fcc:
    // 0x351fcc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x351fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_351fd0:
    // 0x351fd0: 0x10000002  b           . + 4 + (0x2 << 2)
label_351fd4:
    if (ctx->pc == 0x351FD4u) {
        ctx->pc = 0x351FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FD0u;
        // 0x351fd4: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x351FD8u;
        goto label_351fd8;
    }
    ctx->pc = 0x351FD0u;
    {
        const bool branch_taken_0x351fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FD0u;
        // 0x351fd4: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x351fd0) {
            ctx->pc = 0x351FDCu;
            goto label_351fdc;
        }
    }
    ctx->pc = 0x351FD8u;
label_351fd8:
    // 0x351fd8: 0x3062000c  andi        $v0, $v1, 0xC
    ctx->pc = 0x351fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
label_351fdc:
    // 0x351fdc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x351fdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_351fe0:
    // 0x351fe0: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_351fe4:
    if (ctx->pc == 0x351FE4u) {
        ctx->pc = 0x351FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FE0u;
        // 0x351fe4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x351FE8u;
        goto label_351fe8;
    }
    ctx->pc = 0x351FE0u;
    {
        const bool branch_taken_0x351fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x351fe0) {
            ctx->pc = 0x351FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x351FE0u;
            // 0x351fe4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352028u;
            goto label_352028;
        }
    }
    ctx->pc = 0x351FE8u;
label_351fe8:
    // 0x351fe8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x351fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_351fec:
    // 0x351fec: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x351fecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_351ff0:
    // 0x351ff0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x351ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_351ff4:
    // 0x351ff4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x351ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_351ff8:
    // 0x351ff8: 0x40f809  jalr        $v0
label_351ffc:
    if (ctx->pc == 0x351FFCu) {
        ctx->pc = 0x351FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FF8u;
        // 0x351ffc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352000u;
        goto label_352000;
    }
    ctx->pc = 0x351FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x352000u);
        ctx->pc = 0x351FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351FF8u;
        // 0x351ffc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x351FF8u, 0x352000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352000u;
label_352000:
    // 0x352000: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_352004:
    if (ctx->pc == 0x352004u) {
        ctx->pc = 0x352004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352000u;
        // 0x352004: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352008u;
        goto label_352008;
    }
    ctx->pc = 0x352000u;
    {
        const bool branch_taken_0x352000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x352000) {
            ctx->pc = 0x352004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352000u;
            // 0x352004: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352028u;
            goto label_352028;
        }
    }
    ctx->pc = 0x352008u;
label_352008:
    // 0x352008: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x352008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_35200c:
    // 0x35200c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x35200cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_352010:
    // 0x352010: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x352010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352014:
    // 0x352014: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x352014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_352018:
    // 0x352018: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x352018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35201c:
    // 0x35201c: 0x40f809  jalr        $v0
label_352020:
    if (ctx->pc == 0x352020u) {
        ctx->pc = 0x352020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35201Cu;
        // 0x352020: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352024u;
        goto label_352024;
    }
    ctx->pc = 0x35201Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x352024u);
        ctx->pc = 0x352020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35201Cu;
        // 0x352020: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35201Cu, 0x352024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352024u;
label_352024:
    // 0x352024: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x352024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_352028:
    // 0x352028: 0x643ffdd  bgezl       $s2, . + 4 + (-0x23 << 2)
label_35202c:
    if (ctx->pc == 0x35202Cu) {
        ctx->pc = 0x35202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352028u;
        // 0x35202c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352030u;
        goto label_352030;
    }
    ctx->pc = 0x352028u;
    {
        const bool branch_taken_0x352028 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x352028) {
            ctx->pc = 0x35202Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352028u;
            // 0x35202c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x351FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_351fa0;
        }
    }
    ctx->pc = 0x352030u;
label_352030:
    // 0x352030: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x352030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_352034:
    // 0x352034: 0xc0d481a  jal         func_352068
label_352038:
    if (ctx->pc == 0x352038u) {
        ctx->pc = 0x352038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352034u;
        // 0x352038: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35203Cu;
        goto label_35203c;
    }
    ctx->pc = 0x352034u;
    SET_GPR_U32(ctx, 31, 0x35203Cu);
    ctx->pc = 0x352038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352034u;
    // 0x352038: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352068u, 0x352034u, 0x35203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35203Cu;
label_35203c:
    // 0x35203c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35203cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_352040:
    // 0x352040: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x352040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_352044:
    // 0x352044: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x352044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_352048:
    // 0x352048: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x352048u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35204c:
    // 0x35204c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35204cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352050:
    // 0x352050: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x352050u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352054:
    // 0x352054: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x352054u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352058:
    // 0x352058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35205c:
    // 0x35205c: 0x3e00008  jr          $ra
label_352060:
    if (ctx->pc == 0x352060u) {
        ctx->pc = 0x352060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35205Cu;
        // 0x352060: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352064u;
        goto label_352064;
    }
    ctx->pc = 0x35205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35205Cu;
        // 0x352060: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35205Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352064u;
label_352064:
    // 0x352064: 0x0  nop
    ctx->pc = 0x352064u;
    // NOP
}
