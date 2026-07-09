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

// Function: FUN_0083fb68
// Address: 0x83fb68 - 0x840188
void FUN_0083fb68_0x83fb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083fb68_0x83fb68");
#endif

    switch (ctx->pc) {
        case 0x83fc5cu: goto label_83fc5c;
        case 0x83fd08u: goto label_83fd08;
        case 0x83fd18u: goto label_83fd18;
        case 0x83fd38u: goto label_83fd38;
        case 0x83fd68u: goto label_83fd68;
        case 0x83fdf8u: goto label_83fdf8;
        case 0x83fe0cu: goto label_83fe0c;
        case 0x83fe38u: goto label_83fe38;
        case 0x83ff0cu: goto label_83ff0c;
        case 0x83ff38u: goto label_83ff38;
        case 0x83ffacu: goto label_83ffac;
        case 0x83ffd0u: goto label_83ffd0;
        case 0x83ffecu: goto label_83ffec;
        case 0x840008u: goto label_840008;
        case 0x840058u: goto label_840058;
        case 0x8400e8u: goto label_8400e8;
        case 0x840100u: goto label_840100;
        case 0x84011cu: goto label_84011c;
        default: break;
    }

    ctx->pc = 0x83fb68u;

    // 0x83fb68: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x83fb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x83fb6c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x83fb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x83fb70: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x83fb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x83fb74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83fb74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fb78: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x83fb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x83fb7c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x83fb7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fb80: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x83fb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x83fb84: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x83fb84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fb88: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x83fb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x83fb8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83fb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83fb90: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x83fb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x83fb94: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x83fb94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fb98: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x83fb98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x83fb9c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x83fb9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fba0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x83fba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x83fba4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x83fba4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fba8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x83fba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x83fbac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x83fbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x83fbb0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x83fbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x83fbb4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x83fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83fbb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x83fbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83fbbc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x83fbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x83fbc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83fbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83fbc4: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x83fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x83fbc8: 0x8eb10000  lw          $s1, 0x0($s5)
    ctx->pc = 0x83fbc8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83fbcc: 0xaf824ddc  sw          $v0, 0x4DDC($gp)
    ctx->pc = 0x83fbccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19932), GPR_U32(ctx, 2));
    // 0x83fbd0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x83fbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x83fbd4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x83fbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x83fbd8: 0xaf804dd8  sw          $zero, 0x4DD8($gp)
    ctx->pc = 0x83fbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19928), GPR_U32(ctx, 0));
    // 0x83fbdc: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x83fbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x83fbe0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x83fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x83fbe4: 0x92340000  lbu         $s4, 0x0($s1)
    ctx->pc = 0x83fbe4u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83fbe8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x83fbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x83fbec: 0x2682fffe  addiu       $v0, $s4, -0x2
    ctx->pc = 0x83fbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
    // 0x83fbf0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x83fbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x83fbf4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x83fbf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x83fbf8: 0x1284001a  beq         $s4, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x83FBF8u;
    {
        const bool branch_taken_0x83fbf8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x83FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FBF8u;
        // 0x83fbfc: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fbf8) {
            ctx->pc = 0x83FC64u;
            goto label_83fc64;
        }
    }
    ctx->pc = 0x83FC00u;
    // 0x83fc00: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x83fc00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x83fc04: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x83FC04u;
    {
        const bool branch_taken_0x83fc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fc04) {
            ctx->pc = 0x83FC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83FC04u;
            // 0x83fc08: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83FC1Cu;
            goto label_83fc1c;
        }
    }
    ctx->pc = 0x83FC0Cu;
    // 0x83fc0c: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x83FC0Cu;
    {
        const bool branch_taken_0x83fc0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FC0Cu;
        // 0x83fc10: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fc0c) {
            ctx->pc = 0x83FC34u;
            goto label_83fc34;
        }
    }
    ctx->pc = 0x83FC14u;
    // 0x83fc14: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x83FC14u;
    {
        const bool branch_taken_0x83fc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fc14) {
            ctx->pc = 0x83FD24u;
            goto label_83fd24;
        }
    }
    ctx->pc = 0x83FC1Cu;
label_83fc1c:
    // 0x83fc1c: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83FC1Cu;
    {
        const bool branch_taken_0x83fc1c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x83FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FC1Cu;
        // 0x83fc20: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fc1c) {
            ctx->pc = 0x83FC34u;
            goto label_83fc34;
        }
    }
    ctx->pc = 0x83FC24u;
    // 0x83fc24: 0x1282000f  beq         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x83FC24u;
    {
        const bool branch_taken_0x83fc24 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x83FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FC24u;
        // 0x83fc28: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fc24) {
            ctx->pc = 0x83FC64u;
            goto label_83fc64;
        }
    }
    ctx->pc = 0x83FC2Cu;
    // 0x83fc2c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x83FC2Cu;
    {
        const bool branch_taken_0x83fc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fc2c) {
            ctx->pc = 0x83FD24u;
            goto label_83fd24;
        }
    }
    ctx->pc = 0x83FC34u;
label_83fc34:
    // 0x83fc34: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x83fc34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83fc38: 0x8eb10000  lw          $s1, 0x0($s5)
    ctx->pc = 0x83fc38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83fc3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x83fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83fc40: 0x16820037  bne         $s4, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x83FC40u;
    {
        const bool branch_taken_0x83fc40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x83FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FC40u;
        // 0x83fc44: 0xafb70000  sw          $s7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fc40) {
            ctx->pc = 0x83FD20u;
            goto label_83fd20;
        }
    }
    ctx->pc = 0x83FC48u;
    // 0x83fc48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x83fc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x83fc4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83fc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fc50: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83fc54: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FC54u;
    SET_GPR_U32(ctx, 31, 0x83FC5Cu);
    ctx->pc = 0x83FC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FC54u;
    // 0x83fc58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FC54u, 0x83FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FC5Cu;
label_83fc5c:
    // 0x83fc5c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x83FC5Cu;
    {
        const bool branch_taken_0x83fc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FC5Cu;
        // 0x83fc60: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fc5c) {
            ctx->pc = 0x83FD24u;
            goto label_83fd24;
        }
    }
    ctx->pc = 0x83FC64u;
label_83fc64:
    // 0x83fc64: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x83fc64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x83fc68: 0x24170005  addiu       $s7, $zero, 0x5
    ctx->pc = 0x83fc68u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x83fc6c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x83fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x83fc70: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x83fc70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x83fc74: 0x2f600  sll         $fp, $v0, 24
    ctx->pc = 0x83fc74u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x83fc78: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x83fc78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x83fc7c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x83fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x83fc80: 0x3c2f025  or          $fp, $fp, $v0
    ctx->pc = 0x83fc80u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
    // 0x83fc84: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x83fc84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x83fc88: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x83fc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x83fc8c: 0x3c2f025  or          $fp, $fp, $v0
    ctx->pc = 0x83fc8cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
    // 0x83fc90: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x83fc90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x83fc94: 0x3c2f025  or          $fp, $fp, $v0
    ctx->pc = 0x83fc94u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
    // 0x83fc98: 0x3c3102b  sltu        $v0, $fp, $v1
    ctx->pc = 0x83fc98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x83fc9c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83FC9Cu;
    {
        const bool branch_taken_0x83fc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FC9Cu;
        // 0x83fca0: 0xafb70000  sw          $s7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fc9c) {
            ctx->pc = 0x83FCC0u;
            goto label_83fcc0;
        }
    }
    ctx->pc = 0x83FCA4u;
    // 0x83fca4: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x83fca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x83fca8: 0x7e1823  subu        $v1, $v1, $fp
    ctx->pc = 0x83fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x83fcac: 0xaf825ad8  sw          $v0, 0x5AD8($gp)
    ctx->pc = 0x83fcacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 2));
    // 0x83fcb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83fcb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fcb4: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x83fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x83fcb8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x83FCB8u;
    {
        const bool branch_taken_0x83fcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FCB8u;
        // 0x83fcbc: 0xaea00008  sw          $zero, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fcb8) {
            ctx->pc = 0x83FCECu;
            goto label_83fcec;
        }
    }
    ctx->pc = 0x83FCC0u;
label_83fcc0:
    // 0x83fcc0: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x83fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x83fcc4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x83fcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83fcc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83fcc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fccc: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x83fcccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x83fcd0: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x83fcd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x83fcd4: 0x2482001f  addiu       $v0, $a0, 0x1F
    ctx->pc = 0x83fcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
    // 0x83fcd8: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x83fcd8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x83fcdc: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x83fcdcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x83fce0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x83fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x83fce4: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x83fce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x83fce8: 0xaf825ad8  sw          $v0, 0x5AD8($gp)
    ctx->pc = 0x83fce8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 2));
label_83fcec:
    // 0x83fcec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x83fcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x83fcf0: 0x1682000c  bne         $s4, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x83FCF0u;
    {
        const bool branch_taken_0x83fcf0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x83FCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FCF0u;
        // 0x83fcf4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fcf0) {
            ctx->pc = 0x83FD24u;
            goto label_83fd24;
        }
    }
    ctx->pc = 0x83FCF8u;
    // 0x83fcf8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x83fcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x83fcfc: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x83fcfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x83fd00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83fd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fd04: 0x0  nop
    ctx->pc = 0x83fd04u;
    // NOP
label_83fd08:
    // 0x83fd08: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83fd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83fd0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83fd0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fd10: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FD10u;
    SET_GPR_U32(ctx, 31, 0x83FD18u);
    ctx->pc = 0x83FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FD10u;
    // 0x83fd14: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FD10u, 0x83FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FD18u;
label_83fd18:
    // 0x83fd18: 0x601fffb  bgez        $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x83FD18u;
    {
        const bool branch_taken_0x83fd18 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x83FD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FD18u;
        // 0x83fd1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fd18) {
            ctx->pc = 0x83FD08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83fd08;
        }
    }
    ctx->pc = 0x83FD20u;
label_83fd20:
    // 0x83fd20: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x83fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_83fd24:
    // 0x83fd24: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x83FD24u;
    {
        const bool branch_taken_0x83fd24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FD24u;
        // 0x83fd28: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fd24) {
            ctx->pc = 0x83FD40u;
            goto label_83fd40;
        }
    }
    ctx->pc = 0x83FD2Cu;
    // 0x83fd2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83fd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fd30: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FD30u;
    SET_GPR_U32(ctx, 31, 0x83FD38u);
    ctx->pc = 0x83FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FD30u;
    // 0x83fd34: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FD30u, 0x83FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FD38u;
label_83fd38:
    // 0x83fd38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83FD38u;
    {
        const bool branch_taken_0x83fd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FD38u;
        // 0x83fd3c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fd38) {
            ctx->pc = 0x83FD54u;
            goto label_83fd54;
        }
    }
    ctx->pc = 0x83FD40u;
label_83fd40:
    // 0x83fd40: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x83fd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83fd44: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x83fd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83fd48: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x83fd48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83fd4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83fd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83fd50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x83fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_83fd54:
    // 0x83fd54: 0x10a000fb  beqz        $a1, . + 4 + (0xFB << 2)
    ctx->pc = 0x83FD54u;
    {
        const bool branch_taken_0x83fd54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FD54u;
        // 0x83fd58: 0x2a840002  slti        $a0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fd54) {
            ctx->pc = 0x840144u;
            goto label_840144;
        }
    }
    ctx->pc = 0x83FD5Cu;
    // 0x83fd5c: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x83fd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x83fd60: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x83fd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x83fd64: 0x0  nop
    ctx->pc = 0x83fd64u;
    // NOP
label_83fd68:
    // 0x83fd68: 0x2431023  subu        $v0, $s2, $v1
    ctx->pc = 0x83fd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x83fd6c: 0x2c420401  sltiu       $v0, $v0, 0x401
    ctx->pc = 0x83fd6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x83fd70: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83FD70u;
    {
        const bool branch_taken_0x83fd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FD70u;
        // 0x83fd74: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fd70) {
            ctx->pc = 0x83FD94u;
            goto label_83fd94;
        }
    }
    ctx->pc = 0x83FD78u;
    // 0x83fd78: 0x93824dd4  lbu         $v0, 0x4DD4($gp)
    ctx->pc = 0x83fd78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 19924)));
    // 0x83fd7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83fd80: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83FD80u;
    {
        const bool branch_taken_0x83fd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x83FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FD80u;
        // 0x83fd84: 0x30a20080  andi        $v0, $a1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fd80) {
            ctx->pc = 0x83FD98u;
            goto label_83fd98;
        }
    }
    ctx->pc = 0x83FD88u;
    // 0x83fd88: 0x324203ff  andi        $v0, $s2, 0x3FF
    ctx->pc = 0x83fd88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1023);
    // 0x83fd8c: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x83fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x83fd90: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x83fd90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_83fd94:
    // 0x83fd94: 0x30a20080  andi        $v0, $a1, 0x80
    ctx->pc = 0x83fd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
label_83fd98:
    // 0x83fd98: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x83FD98u;
    {
        const bool branch_taken_0x83fd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FD98u;
        // 0x83fd9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fd98) {
            ctx->pc = 0x83FE6Cu;
            goto label_83fe6c;
        }
    }
    ctx->pc = 0x83FDA0u;
    // 0x83fda0: 0x1282000b  beq         $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x83FDA0u;
    {
        const bool branch_taken_0x83fda0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x83FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FDA0u;
        // 0x83fda4: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fda0) {
            ctx->pc = 0x83FDD0u;
            goto label_83fdd0;
        }
    }
    ctx->pc = 0x83FDA8u;
    // 0x83fda8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x83FDA8u;
    {
        const bool branch_taken_0x83fda8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fda8) {
            ctx->pc = 0x83FDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83FDA8u;
            // 0x83fdac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83FDC0u;
            goto label_83fdc0;
        }
    }
    ctx->pc = 0x83FDB0u;
    // 0x83fdb0: 0x5280000b  beql        $s4, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x83FDB0u;
    {
        const bool branch_taken_0x83fdb0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fdb0) {
            ctx->pc = 0x83FDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83FDB0u;
            // 0x83fdb4: 0x30b6007f  andi        $s6, $a1, 0x7F (Delay Slot)
            SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
            ctx->in_delay_slot = false;
            ctx->pc = 0x83FDE0u;
            goto label_83fde0;
        }
    }
    ctx->pc = 0x83FDB8u;
    // 0x83fdb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x83FDB8u;
    {
        const bool branch_taken_0x83fdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FDB8u;
        // 0x83fdbc: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fdb8) {
            ctx->pc = 0x83FDE4u;
            goto label_83fde4;
        }
    }
    ctx->pc = 0x83FDC0u;
label_83fdc0:
    // 0x83fdc0: 0x12820006  beq         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83FDC0u;
    {
        const bool branch_taken_0x83fdc0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x83FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FDC0u;
        // 0x83fdc4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fdc0) {
            ctx->pc = 0x83FDDCu;
            goto label_83fddc;
        }
    }
    ctx->pc = 0x83FDC8u;
    // 0x83fdc8: 0x56840006  bnel        $s4, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83FDC8u;
    {
        const bool branch_taken_0x83fdc8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        if (branch_taken_0x83fdc8) {
            ctx->pc = 0x83FDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83FDC8u;
            // 0x83fdcc: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83FDE4u;
            goto label_83fde4;
        }
    }
    ctx->pc = 0x83FDD0u;
label_83fdd0:
    // 0x83fdd0: 0x30b6007f  andi        $s6, $a1, 0x7F
    ctx->pc = 0x83fdd0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x83fdd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83FDD4u;
    {
        const bool branch_taken_0x83fdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FDD4u;
        // 0x83fdd8: 0x2f6b821  addu        $s7, $s7, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fdd4) {
            ctx->pc = 0x83FDE0u;
            goto label_83fde0;
        }
    }
    ctx->pc = 0x83FDDCu;
label_83fddc:
    // 0x83fddc: 0x30b6007f  andi        $s6, $a1, 0x7F
    ctx->pc = 0x83fddcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
label_83fde0:
    // 0x83fde0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x83fde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_83fde4:
    // 0x83fde4: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x83FDE4u;
    {
        const bool branch_taken_0x83fde4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FDE4u;
        // 0x83fde8: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fde4) {
            ctx->pc = 0x83FE28u;
            goto label_83fe28;
        }
    }
    ctx->pc = 0x83FDECu;
    // 0x83fdec: 0x1ac0008e  blez        $s6, . + 4 + (0x8E << 2)
    ctx->pc = 0x83FDECu;
    {
        const bool branch_taken_0x83fdec = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x83FDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FDECu;
        // 0x83fdf0: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fdec) {
            ctx->pc = 0x840028u;
            goto label_840028;
        }
    }
    ctx->pc = 0x83FDF4u;
    // 0x83fdf4: 0x0  nop
    ctx->pc = 0x83fdf4u;
    // NOP
label_83fdf8:
    // 0x83fdf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83fdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fdfc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83fdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83fe00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83fe00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fe04: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FE04u;
    SET_GPR_U32(ctx, 31, 0x83FE0Cu);
    ctx->pc = 0x83FE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FE04u;
    // 0x83fe08: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FE04u, 0x83FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FE0Cu;
label_83fe0c:
    // 0x83fe0c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x83fe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83fe10: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x83fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x83fe14: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x83fe14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x83fe18: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83FE18u;
    {
        const bool branch_taken_0x83fe18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x83FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE18u;
        // 0x83fe1c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe18) {
            ctx->pc = 0x83FDF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83fdf8;
        }
    }
    ctx->pc = 0x83FE20u;
    // 0x83fe20: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x83FE20u;
    {
        const bool branch_taken_0x83fe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE20u;
        // 0x83fe24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe20) {
            ctx->pc = 0x84002Cu;
            goto label_84002c;
        }
    }
    ctx->pc = 0x83FE28u;
label_83fe28:
    // 0x83fe28: 0xb6102a  slt         $v0, $a1, $s6
    ctx->pc = 0x83fe28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x83fe2c: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x83FE2Cu;
    {
        const bool branch_taken_0x83fe2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE2Cu;
        // 0x83fe30: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe2c) {
            ctx->pc = 0x840028u;
            goto label_840028;
        }
    }
    ctx->pc = 0x83FE34u;
    // 0x83fe34: 0x0  nop
    ctx->pc = 0x83fe34u;
    // NOP
label_83fe38:
    // 0x83fe38: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x83fe38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83fe3c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x83fe3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x83fe40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x83fe40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83fe44: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x83fe44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x83fe48: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x83fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x83fe4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83fe4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83fe50: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x83fe50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83fe54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x83fe54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x83fe58: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x83fe58u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x83fe5c: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x83FE5Cu;
    {
        const bool branch_taken_0x83fe5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x83FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE5Cu;
        // 0x83fe60: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe5c) {
            ctx->pc = 0x83FE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83fe38;
        }
    }
    ctx->pc = 0x83FE64u;
    // 0x83fe64: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x83FE64u;
    {
        const bool branch_taken_0x83fe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE64u;
        // 0x83fe68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe64) {
            ctx->pc = 0x84002Cu;
            goto label_84002c;
        }
    }
    ctx->pc = 0x83FE6Cu;
label_83fe6c:
    // 0x83fe6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83fe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83fe70: 0x1283000b  beq         $s4, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x83FE70u;
    {
        const bool branch_taken_0x83fe70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x83FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE70u;
        // 0x83fe74: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe70) {
            ctx->pc = 0x83FEA0u;
            goto label_83fea0;
        }
    }
    ctx->pc = 0x83FE78u;
    // 0x83fe78: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83FE78u;
    {
        const bool branch_taken_0x83fe78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE78u;
        // 0x83fe7c: 0x2a820004  slti        $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe78) {
            ctx->pc = 0x83FE90u;
            goto label_83fe90;
        }
    }
    ctx->pc = 0x83FE80u;
    // 0x83fe80: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x83FE80u;
    {
        const bool branch_taken_0x83fe80 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE80u;
        // 0x83fe84: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe80) {
            ctx->pc = 0x83FEC8u;
            goto label_83fec8;
        }
    }
    ctx->pc = 0x83FE88u;
    // 0x83fe88: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x83FE88u;
    {
        const bool branch_taken_0x83fe88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fe88) {
            ctx->pc = 0x83FFF8u;
            goto label_83fff8;
        }
    }
    ctx->pc = 0x83FE90u;
label_83fe90:
    // 0x83fe90: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x83FE90u;
    {
        const bool branch_taken_0x83fe90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FE90u;
        // 0x83fe94: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fe90) {
            ctx->pc = 0x83FFF8u;
            goto label_83fff8;
        }
    }
    ctx->pc = 0x83FE98u;
    // 0x83fe98: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x83FE98u;
    {
        const bool branch_taken_0x83fe98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x83fe98) {
            ctx->pc = 0x83FEF0u;
            goto label_83fef0;
        }
    }
    ctx->pc = 0x83FEA0u;
label_83fea0:
    // 0x83fea0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x83fea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83fea4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x83fea4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fea8: 0x26f70002  addiu       $s7, $s7, 0x2
    ctx->pc = 0x83fea8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2));
    // 0x83feac: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x83feacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x83feb0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x83feb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x83feb4: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x83feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x83feb8: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x83feb8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83febc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x83febcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x83fec0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x83FEC0u;
    {
        const bool branch_taken_0x83fec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FEC0u;
        // 0x83fec4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fec0) {
            ctx->pc = 0x83FEE4u;
            goto label_83fee4;
        }
    }
    ctx->pc = 0x83FEC8u;
label_83fec8:
    // 0x83fec8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x83fec8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83fecc: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x83feccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x83fed0: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x83fed0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x83fed4: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x83fed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x83fed8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x83fed8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83fedc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x83fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x83fee0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x83fee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_83fee4:
    // 0x83fee4: 0xa29821  addu        $s3, $a1, $v0
    ctx->pc = 0x83fee4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x83fee8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x83FEE8u;
    {
        const bool branch_taken_0x83fee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FEE8u;
        // 0x83feec: 0x2539823  subu        $s3, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fee8) {
            ctx->pc = 0x83FFF8u;
            goto label_83fff8;
        }
    }
    ctx->pc = 0x83FEF0u;
label_83fef0:
    // 0x83fef0: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x83FEF0u;
    {
        const bool branch_taken_0x83fef0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x83FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FEF0u;
        // 0x83fef4: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fef0) {
            ctx->pc = 0x83FF00u;
            goto label_83ff00;
        }
    }
    ctx->pc = 0x83FEF8u;
    // 0x83fef8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x83FEF8u;
    {
        const bool branch_taken_0x83fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FEF8u;
        // 0x83fefc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fef8) {
            ctx->pc = 0x83FF1Cu;
            goto label_83ff1c;
        }
    }
    ctx->pc = 0x83FF00u;
label_83ff00:
    // 0x83ff00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83ff00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ff04: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FF04u;
    SET_GPR_U32(ctx, 31, 0x83FF0Cu);
    ctx->pc = 0x83FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FF04u;
    // 0x83ff08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FF04u, 0x83FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FF0Cu;
label_83ff0c:
    // 0x83ff0c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x83ff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x83ff10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83ff10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ff14: 0xa41804  sllv        $v1, $a0, $a1
    ctx->pc = 0x83ff14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x83ff18: 0x62b025  or          $s6, $v1, $v0
    ctx->pc = 0x83ff18u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_83ff1c:
    // 0x83ff1c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x83ff1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83ff20: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x83ff20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x83ff24: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x83FF24u;
    {
        const bool branch_taken_0x83ff24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FF24u;
        // 0x83ff28: 0x26d60002  addiu       $s6, $s6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ff24) {
            ctx->pc = 0x83FF6Cu;
            goto label_83ff6c;
        }
    }
    ctx->pc = 0x83FF2Cu;
    // 0x83ff2c: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x83ff2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x83ff30: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x83ff30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83ff34: 0x0  nop
    ctx->pc = 0x83ff34u;
    // NOP
label_83ff38:
    // 0x83ff38: 0xa2202b  sltu        $a0, $a1, $v0
    ctx->pc = 0x83ff38u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83ff3c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x83ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x83ff40: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x83ff40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83ff44: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x83ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83ff48: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x83ff48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x83ff4c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x83ff4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x83ff50: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x83ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x83ff54: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x83ff54u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x83ff58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x83ff58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83ff5c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x83ff5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x83ff60: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x83ff60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x83ff64: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x83FF64u;
    {
        const bool branch_taken_0x83ff64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FF64u;
        // 0x83ff68: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ff64) {
            ctx->pc = 0x83FF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ff38;
        }
    }
    ctx->pc = 0x83FF6Cu;
label_83ff6c:
    // 0x83ff6c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x83ff6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x83ff70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x83ff70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ff74: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x83ff74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x83ff78: 0x652004  sllv        $a0, $a1, $v1
    ctx->pc = 0x83ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 3) & 0x1F));
    // 0x83ff7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83ff7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ff80: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x83ff80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x83ff84: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x83ff84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x83ff88: 0x242180a  movz        $v1, $s2, $v0
    ctx->pc = 0x83ff88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
    // 0x83ff8c: 0x838023  subu        $s0, $a0, $v1
    ctx->pc = 0x83ff8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x83ff90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83ff94: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x83FF94u;
    {
        const bool branch_taken_0x83ff94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x83FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FF94u;
        // 0x83ff98: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ff94) {
            ctx->pc = 0x83FFDCu;
            goto label_83ffdc;
        }
    }
    ctx->pc = 0x83FF9Cu;
    // 0x83ff9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83ff9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ffa0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83ffa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ffa4: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FFA4u;
    SET_GPR_U32(ctx, 31, 0x83FFACu);
    ctx->pc = 0x83FFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FFA4u;
    // 0x83ffa8: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FFA4u, 0x83FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FFACu;
label_83ffac:
    // 0x83ffac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83ffacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ffb0: 0x270102b  sltu        $v0, $s3, $s0
    ctx->pc = 0x83ffb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x83ffb4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x83FFB4u;
    {
        const bool branch_taken_0x83ffb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83ffb4) {
            ctx->pc = 0x83FFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83FFB4u;
            // 0x83ffb8: 0x2539823  subu        $s3, $s2, $s3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83FFF4u;
            goto label_83fff4;
        }
    }
    ctx->pc = 0x83FFBCu;
    // 0x83ffbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83ffbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ffc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x83ffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83ffc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83ffc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ffc8: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FFC8u;
    SET_GPR_U32(ctx, 31, 0x83FFD0u);
    ctx->pc = 0x83FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FFC8u;
    // 0x83ffcc: 0x139840  sll         $s3, $s3, 1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FFC8u, 0x83FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FFD0u;
label_83ffd0:
    // 0x83ffd0: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x83ffd0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x83ffd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83FFD4u;
    {
        const bool branch_taken_0x83ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FFD4u;
        // 0x83ffd8: 0x2709823  subu        $s3, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ffd4) {
            ctx->pc = 0x83FFF0u;
            goto label_83fff0;
        }
    }
    ctx->pc = 0x83FFDCu;
label_83ffdc:
    // 0x83ffdc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x83ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x83ffe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ffe4: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x83FFE4u;
    SET_GPR_U32(ctx, 31, 0x83FFECu);
    ctx->pc = 0x83FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83FFE4u;
    // 0x83ffe8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x83FFE4u, 0x83FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83FFECu;
label_83ffec:
    // 0x83ffec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83ffecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83fff0:
    // 0x83fff0: 0x2539823  subu        $s3, $s2, $s3
    ctx->pc = 0x83fff0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
label_83fff4:
    // 0x83fff4: 0x2417270f  addiu       $s7, $zero, 0x270F
    ctx->pc = 0x83fff4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_83fff8:
    // 0x83fff8: 0x1ac0000b  blez        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x83FFF8u;
    {
        const bool branch_taken_0x83fff8 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x83FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83FFF8u;
        // 0x83fffc: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83fff8) {
            ctx->pc = 0x840028u;
            goto label_840028;
        }
    }
    ctx->pc = 0x840000u;
    // 0x840000: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x840000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x840004: 0x2632021  addu        $a0, $s3, $v1
    ctx->pc = 0x840004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_840008:
    // 0x840008: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x840008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x84000c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x84000cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x840010: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x840010u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x840014: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x840014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x840018: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x840018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x84001c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x84001cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x840020: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x840020u;
    {
        const bool branch_taken_0x840020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x840024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840020u;
        // 0x840024: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x840020) {
            ctx->pc = 0x840008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_840008;
        }
    }
    ctx->pc = 0x840028u;
label_840028:
    // 0x840028: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x840028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_84002c:
    // 0x84002c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x84002cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x840030: 0x5682000d  bnel        $s4, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x840030u;
    {
        const bool branch_taken_0x840030 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x840030) {
            ctx->pc = 0x840034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x840030u;
            // 0x840034: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x840068u;
            goto label_840068;
        }
    }
    ctx->pc = 0x840038u;
    // 0x840038: 0x8f855ad8  lw          $a1, 0x5AD8($gp)
    ctx->pc = 0x840038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23256)));
    // 0x84003c: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x84003cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x840040: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x840040u;
    {
        const bool branch_taken_0x840040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x840040) {
            ctx->pc = 0x840044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x840040u;
            // 0x840044: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x840068u;
            goto label_840068;
        }
    }
    ctx->pc = 0x840048u;
    // 0x840048: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x840048u;
    {
        const bool branch_taken_0x840048 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x84004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840048u;
        // 0x84004c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x840048) {
            ctx->pc = 0x840058u;
            goto label_840058;
        }
    }
    ctx->pc = 0x840050u;
    // 0x840050: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x840050u;
    SET_GPR_U32(ctx, 31, 0x840058u);
    ctx->pc = 0x840054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x840050u;
    // 0x840054: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x840050u, 0x840058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x840058u;
label_840058:
    // 0x840058: 0x1e10c0  sll         $v0, $fp, 3
    ctx->pc = 0x840058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x84005c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x84005cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x840060: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x840060u;
    {
        const bool branch_taken_0x840060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x840064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840060u;
        // 0x840064: 0xaf825ad8  sw          $v0, 0x5AD8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x840060) {
            ctx->pc = 0x840080u;
            goto label_840080;
        }
    }
    ctx->pc = 0x840068u;
label_840068:
    // 0x840068: 0x16830006  bne         $s4, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x840068u;
    {
        const bool branch_taken_0x840068 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x84006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840068u;
        // 0x84006c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x840068) {
            ctx->pc = 0x840084u;
            goto label_840084;
        }
    }
    ctx->pc = 0x840070u;
    // 0x840070: 0x16fe0004  bne         $s7, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x840070u;
    {
        const bool branch_taken_0x840070 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 30));
        if (branch_taken_0x840070) {
            ctx->pc = 0x840084u;
            goto label_840084;
        }
    }
    ctx->pc = 0x840078u;
    // 0x840078: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x840078u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84007c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x84007cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_840080:
    // 0x840080: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x840080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_840084:
    // 0x840084: 0x16040013  bne         $s0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x840084u;
    {
        const bool branch_taken_0x840084 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x840088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840084u;
        // 0x840088: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x840084) {
            ctx->pc = 0x8400D4u;
            goto label_8400d4;
        }
    }
    ctx->pc = 0x84008Cu;
    // 0x84008c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x84008cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x840090: 0x3c5102b  sltu        $v0, $fp, $a1
    ctx->pc = 0x840090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x840094: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x840094u;
    {
        const bool branch_taken_0x840094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x840098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840094u;
        // 0x840098: 0xbe2823  subu        $a1, $a1, $fp (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x840094) {
            ctx->pc = 0x8400B0u;
            goto label_8400b0;
        }
    }
    ctx->pc = 0x84009Cu;
    // 0x84009c: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x84009cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x8400a0: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x8400a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x8400a4: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x8400a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x8400a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8400A8u;
    {
        const bool branch_taken_0x8400a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8400ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8400A8u;
        // 0x8400ac: 0x8ea30000  lw          $v1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8400a8) {
            ctx->pc = 0x8400C4u;
            goto label_8400c4;
        }
    }
    ctx->pc = 0x8400B0u;
label_8400b0:
    // 0x8400b0: 0x8fbe001c  lw          $fp, 0x1C($sp)
    ctx->pc = 0x8400b0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x8400b4: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x8400b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x8400b8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x8400b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8400bc: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x8400bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x8400c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x8400c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_8400c4:
    // 0x8400c4: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x8400c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    // 0x8400c8: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x8400c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8400cc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x8400ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x8400d0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x8400d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_8400d4:
    // 0x8400d4: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x8400D4u;
    {
        const bool branch_taken_0x8400d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8400D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8400D4u;
        // 0x8400d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8400d4) {
            ctx->pc = 0x840128u;
            goto label_840128;
        }
    }
    ctx->pc = 0x8400DCu;
    // 0x8400dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8400dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8400e0: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x8400E0u;
    SET_GPR_U32(ctx, 31, 0x8400E8u);
    ctx->pc = 0x8400E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8400E0u;
    // 0x8400e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x8400E0u, 0x8400E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8400E8u;
label_8400e8:
    // 0x8400e8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x8400e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8400ec: 0x54a00008  bnel        $a1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x8400ECu;
    {
        const bool branch_taken_0x8400ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x8400ec) {
            ctx->pc = 0x8400F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8400ECu;
            // 0x8400f0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x840110u;
            goto label_840110;
        }
    }
    ctx->pc = 0x8400F4u;
    // 0x8400f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8400f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8400f8: 0xc20fb7e  jal         func_83EDF8
    ctx->pc = 0x8400F8u;
    SET_GPR_U32(ctx, 31, 0x840100u);
    ctx->pc = 0x8400FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8400F8u;
    // 0x8400fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EDF8u, 0x8400F8u, 0x840100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x840100u;
label_840100:
    // 0x840100: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x840100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x840104: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x840104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x840108: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x840108u;
    {
        const bool branch_taken_0x840108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840108u;
        // 0x84010c: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x840108) {
            ctx->pc = 0x84013Cu;
            goto label_84013c;
        }
    }
    ctx->pc = 0x840110u;
label_840110:
    // 0x840110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x840110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x840114: 0xc20fb46  jal         func_83ED18
    ctx->pc = 0x840114u;
    SET_GPR_U32(ctx, 31, 0x84011Cu);
    ctx->pc = 0x840118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x840114u;
    // 0x840118: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83ED18u, 0x840114u, 0x84011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84011Cu;
label_84011c:
    // 0x84011c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x84011cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x840120: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x840120u;
    {
        const bool branch_taken_0x840120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x840124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840120u;
        // 0x840124: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x840120) {
            ctx->pc = 0x84013Cu;
            goto label_84013c;
        }
    }
    ctx->pc = 0x840128u;
label_840128:
    // 0x840128: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x840128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x84012c: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x84012cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x840130: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x840130u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x840134: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x840134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x840138: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x840138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_84013c:
    // 0x84013c: 0x14a0ff0a  bnez        $a1, . + 4 + (-0xF6 << 2)
    ctx->pc = 0x84013Cu;
    {
        const bool branch_taken_0x84013c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x840140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84013Cu;
        // 0x840140: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84013c) {
            ctx->pc = 0x83FD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83fd68;
        }
    }
    ctx->pc = 0x840144u;
label_840144:
    // 0x840144: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x840144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x840148: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x840148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x84014c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x84014cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x840150: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x840150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x840154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x840154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x840158: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x840158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x84015c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x84015cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x840160: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x840160u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x840164: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x840164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x840168: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x840168u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x84016c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x84016cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x840170: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x840170u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x840174: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x840174u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x840178: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x840178u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x84017c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x84017cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x840180: 0x3e00008  jr          $ra
    ctx->pc = 0x840180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x840184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x840180u;
        // 0x840184: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x840180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x840188u;
}
