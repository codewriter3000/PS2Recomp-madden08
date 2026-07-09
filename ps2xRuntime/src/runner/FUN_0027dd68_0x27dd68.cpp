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

// Function: FUN_0027dd68
// Address: 0x27dd68 - 0x27e158
void FUN_0027dd68_0x27dd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027dd68_0x27dd68");
#endif

    switch (ctx->pc) {
        case 0x27ddd8u: goto label_27ddd8;
        case 0x27ddf0u: goto label_27ddf0;
        case 0x27de20u: goto label_27de20;
        case 0x27de74u: goto label_27de74;
        case 0x27de8cu: goto label_27de8c;
        case 0x27dea8u: goto label_27dea8;
        case 0x27dec8u: goto label_27dec8;
        case 0x27deecu: goto label_27deec;
        case 0x27df08u: goto label_27df08;
        case 0x27df2cu: goto label_27df2c;
        case 0x27df48u: goto label_27df48;
        case 0x27df68u: goto label_27df68;
        case 0x27df70u: goto label_27df70;
        case 0x27df78u: goto label_27df78;
        case 0x27df8cu: goto label_27df8c;
        case 0x27df9cu: goto label_27df9c;
        case 0x27dfacu: goto label_27dfac;
        case 0x27dfccu: goto label_27dfcc;
        case 0x27dfd4u: goto label_27dfd4;
        case 0x27dfdcu: goto label_27dfdc;
        case 0x27dff0u: goto label_27dff0;
        case 0x27e000u: goto label_27e000;
        case 0x27e00cu: goto label_27e00c;
        case 0x27e020u: goto label_27e020;
        case 0x27e030u: goto label_27e030;
        case 0x27e040u: goto label_27e040;
        case 0x27e058u: goto label_27e058;
        case 0x27e0a0u: goto label_27e0a0;
        case 0x27e0b8u: goto label_27e0b8;
        case 0x27e0c8u: goto label_27e0c8;
        case 0x27e0dcu: goto label_27e0dc;
        case 0x27e100u: goto label_27e100;
        case 0x27e114u: goto label_27e114;
        case 0x27e128u: goto label_27e128;
        default: break;
    }

    ctx->pc = 0x27dd68u;

    // 0x27dd68: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x27dd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
    // 0x27dd6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x27dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27dd70: 0x7fb102e0  sq          $s1, 0x2E0($sp)
    ctx->pc = 0x27dd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 17));
    // 0x27dd74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27dd74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dd78: 0x7fb302c0  sq          $s3, 0x2C0($sp)
    ctx->pc = 0x27dd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 19));
    // 0x27dd7c: 0x27a40230  addiu       $a0, $sp, 0x230
    ctx->pc = 0x27dd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x27dd80: 0x7fb402b0  sq          $s4, 0x2B0($sp)
    ctx->pc = 0x27dd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 20));
    // 0x27dd84: 0x7fb502a0  sq          $s5, 0x2A0($sp)
    ctx->pc = 0x27dd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 21));
    // 0x27dd88: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x27dd88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dd8c: 0x7fb60290  sq          $s6, 0x290($sp)
    ctx->pc = 0x27dd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 22));
    // 0x27dd90: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x27dd90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dd94: 0x7fb70280  sq          $s7, 0x280($sp)
    ctx->pc = 0x27dd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 23));
    // 0x27dd98: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x27dd98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dd9c: 0x7fbe0270  sq          $fp, 0x270($sp)
    ctx->pc = 0x27dd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 30));
    // 0x27dda0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x27dda0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dda4: 0xafa50258  sw          $a1, 0x258($sp)
    ctx->pc = 0x27dda4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 5));
    // 0x27dda8: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x27dda8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ddac: 0xafa6025c  sw          $a2, 0x25C($sp)
    ctx->pc = 0x27ddacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 6));
    // 0x27ddb0: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x27ddb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ddb4: 0x7fb002f0  sq          $s0, 0x2F0($sp)
    ctx->pc = 0x27ddb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 16));
    // 0x27ddb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27ddb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ddbc: 0x7fb202d0  sq          $s2, 0x2D0($sp)
    ctx->pc = 0x27ddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 18));
    // 0x27ddc0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x27ddc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x27ddc4: 0xffbf0260  sd          $ra, 0x260($sp)
    ctx->pc = 0x27ddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 31));
    // 0x27ddc8: 0xafa20250  sw          $v0, 0x250($sp)
    ctx->pc = 0x27ddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 2));
    // 0x27ddcc: 0xafa00244  sw          $zero, 0x244($sp)
    ctx->pc = 0x27ddccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 0));
    // 0x27ddd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27DDD0u;
    SET_GPR_U32(ctx, 31, 0x27DDD8u);
    ctx->pc = 0x27DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DDD0u;
    // 0x27ddd4: 0xafa00248  sw          $zero, 0x248($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27DDD0u, 0x27DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DDD8u;
label_27ddd8:
    // 0x27ddd8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x27dddc: 0xa3a00240  sb          $zero, 0x240($sp)
    ctx->pc = 0x27dddcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 576), (uint8_t)GPR_U32(ctx, 0));
    // 0x27dde0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x27dde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27dde4: 0x27a40240  addiu       $a0, $sp, 0x240
    ctx->pc = 0x27dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x27dde8: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x27DDE8u;
    SET_GPR_U32(ctx, 31, 0x27DDF0u);
    ctx->pc = 0x27DDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DDE8u;
    // 0x27ddec: 0xafa30238  sw          $v1, 0x238($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x27DDE8u, 0x27DDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DDF0u;
label_27ddf0:
    // 0x27ddf0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27ddf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27ddf4: 0x24701388  addiu       $s0, $v1, 0x1388
    ctx->pc = 0x27ddf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 5000));
    // 0x27ddf8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x27ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x94138Cu));
    // 0x27ddfc: 0x2c4203e1  sltiu       $v0, $v0, 0x3E1
    ctx->pc = 0x27ddfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27de00: 0x104000b8  beqz        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x27DE00u;
    {
        const bool branch_taken_0x27de00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DE00u;
        // 0x27de04: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27de00) {
            ctx->pc = 0x27E0E4u;
            goto label_27e0e4;
        }
    }
    ctx->pc = 0x27DE08u;
    // 0x27de08: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x27de08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x27de0c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27de0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27de10: 0x24a51350  addiu       $a1, $a1, 0x1350
    ctx->pc = 0x27de10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4944));
    // 0x27de14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27de14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27de18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DE18u;
    SET_GPR_U32(ctx, 31, 0x27DE20u);
    ctx->pc = 0x27DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DE18u;
    // 0x27de1c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DE18u, 0x27DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DE20u;
label_27de20:
    // 0x27de20: 0x27a80244  addiu       $t0, $sp, 0x244
    ctx->pc = 0x27de20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 580));
    // 0x27de24: 0x27a90248  addiu       $t1, $sp, 0x248
    ctx->pc = 0x27de24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
    // 0x27de28: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x27de28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x27de2c: 0x2603001c  addiu       $v1, $s0, 0x1C
    ctx->pc = 0x27de2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x27de30: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x27de30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x27de34: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x27de34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x27de38: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x27de38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x27de3c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27de3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27de40: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x27de40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x27de44: 0x24a513a8  addiu       $a1, $a1, 0x13A8
    ctx->pc = 0x27de44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5032));
    // 0x27de48: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x27de48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x27de4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27de4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27de50: 0xa7b10234  sh          $s1, 0x234($sp)
    ctx->pc = 0x27de50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 564), (uint16_t)GPR_U32(ctx, 17));
    // 0x27de54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x27de54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27de58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27de58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27de5c: 0x26070010  addiu       $a3, $s0, 0x10
    ctx->pc = 0x27de5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x27de60: 0x26080020  addiu       $t0, $s0, 0x20
    ctx->pc = 0x27de60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x27de64: 0x26090024  addiu       $t1, $s0, 0x24
    ctx->pc = 0x27de64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x27de68: 0x260a0028  addiu       $t2, $s0, 0x28
    ctx->pc = 0x27de68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x27de6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DE6Cu;
    SET_GPR_U32(ctx, 31, 0x27DE74u);
    ctx->pc = 0x27DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DE6Cu;
    // 0x27de70: 0x260b0014  addiu       $t3, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DE6Cu, 0x27DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DE74u;
label_27de74:
    // 0x27de74: 0x93a30240  lbu         $v1, 0x240($sp)
    ctx->pc = 0x27de74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x27de78: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x27DE78u;
    {
        const bool branch_taken_0x27de78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DE78u;
        // 0x27de7c: 0x27a6024c  addiu       $a2, $sp, 0x24C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 588));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27de78) {
            ctx->pc = 0x27DEB0u;
            goto label_27deb0;
        }
    }
    ctx->pc = 0x27DE80u;
    // 0x27de80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27de80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27de84: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x27DE84u;
    SET_GPR_U32(ctx, 31, 0x27DE8Cu);
    ctx->pc = 0x27DE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DE84u;
    // 0x27de88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x27DE84u, 0x27DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DE8Cu;
label_27de8c:
    // 0x27de8c: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x27de8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x27de90: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27de90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27de94: 0x8fa8024c  lw          $t0, 0x24C($sp)
    ctx->pc = 0x27de94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x27de98: 0x24a51468  addiu       $a1, $a1, 0x1468
    ctx->pc = 0x27de98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5224));
    // 0x27de9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27de9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dea0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DEA0u;
    SET_GPR_U32(ctx, 31, 0x27DEA8u);
    ctx->pc = 0x27DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DEA0u;
    // 0x27dea4: 0x27a60250  addiu       $a2, $sp, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DEA0u, 0x27DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DEA8u;
label_27dea8:
    // 0x27dea8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27DEA8u;
    {
        const bool branch_taken_0x27dea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DEA8u;
        // 0x27deac: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27dea8) {
            ctx->pc = 0x27DECCu;
            goto label_27decc;
        }
    }
    ctx->pc = 0x27DEB0u;
label_27deb0:
    // 0x27deb0: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x27deb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x27deb4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27deb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27deb8: 0x24a514b0  addiu       $a1, $a1, 0x14B0
    ctx->pc = 0x27deb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5296));
    // 0x27debc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27debcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DEC0u;
    SET_GPR_U32(ctx, 31, 0x27DEC8u);
    ctx->pc = 0x27DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DEC0u;
    // 0x27dec4: 0x27a60250  addiu       $a2, $sp, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DEC0u, 0x27DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DEC8u;
label_27dec8:
    // 0x27dec8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27dec8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27decc:
    // 0x27decc: 0x8fa70250  lw          $a3, 0x250($sp)
    ctx->pc = 0x27deccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x27ded0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x27ded0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27ded4: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27DED4u;
    {
        const bool branch_taken_0x27ded4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x27DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DED4u;
        // 0x27ded8: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ded4) {
            ctx->pc = 0x27DEF0u;
            goto label_27def0;
        }
    }
    ctx->pc = 0x27DEDCu;
    // 0x27dedc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27dedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dee0: 0x24a514e8  addiu       $a1, $a1, 0x14E8
    ctx->pc = 0x27dee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5352));
    // 0x27dee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27DEE4u;
    SET_GPR_U32(ctx, 31, 0x27DEECu);
    ctx->pc = 0x27DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DEE4u;
    // 0x27dee8: 0x27a60130  addiu       $a2, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27DEE4u, 0x27DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DEECu;
label_27deec:
    // 0x27deec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x27deecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27def0:
    // 0x27def0: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x27DEF0u;
    {
        const bool branch_taken_0x27def0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DEF0u;
        // 0x27def4: 0x26511388  addiu       $s1, $s2, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27def0) {
            ctx->pc = 0x27DF30u;
            goto label_27df30;
        }
    }
    ctx->pc = 0x27DEF8u;
    // 0x27def8: 0x27a40254  addiu       $a0, $sp, 0x254
    ctx->pc = 0x27def8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 596));
    // 0x27defc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27defcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27df00: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x27DF00u;
    SET_GPR_U32(ctx, 31, 0x27DF08u);
    ctx->pc = 0x27DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF00u;
    // 0x27df04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x27DF00u, 0x27DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF08u;
label_27df08:
    // 0x27df08: 0x26431388  addiu       $v1, $s2, 0x1388
    ctx->pc = 0x27df08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 5000));
    // 0x27df0c: 0x8fa80254  lw          $t0, 0x254($sp)
    ctx->pc = 0x27df0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x27df10: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x27df10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27df14: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x27df14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27df18: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x27df18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x27df1c: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x27df1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x27df20: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27df20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27df24: 0xc19789c  jal         func_65E270
    ctx->pc = 0x27DF24u;
    SET_GPR_U32(ctx, 31, 0x27DF2Cu);
    ctx->pc = 0x27DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF24u;
    // 0x27df28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x27DF24u, 0x27DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF2Cu;
label_27df2c:
    // 0x27df2c: 0x26511388  addiu       $s1, $s2, 0x1388
    ctx->pc = 0x27df2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 5000));
label_27df30:
    // 0x27df30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x27df30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27df34: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x27df34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x27df38: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x27DF38u;
    {
        const bool branch_taken_0x27df38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x27df38) {
            ctx->pc = 0x27DFA4u;
            goto label_27dfa4;
        }
    }
    ctx->pc = 0x27DF40u;
    // 0x27df40: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27DF40u;
    SET_GPR_U32(ctx, 31, 0x27DF48u);
    ctx->pc = 0x27DF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF40u;
    // 0x27df44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27DF40u, 0x27DF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF48u;
label_27df48:
    // 0x27df48: 0x8e290024  lw          $t1, 0x24($s1)
    ctx->pc = 0x27df48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x27df4c: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27df4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27df50: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x27df50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x27df54: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x27df54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27df58: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x27df58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27df5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27df5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27df60: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x27DF60u;
    SET_GPR_U32(ctx, 31, 0x27DF68u);
    ctx->pc = 0x27DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF60u;
    // 0x27df64: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x27DF60u, 0x27DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF68u;
label_27df68:
    // 0x27df68: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27DF68u;
    SET_GPR_U32(ctx, 31, 0x27DF70u);
    ctx->pc = 0x27DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF68u;
    // 0x27df6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27DF68u, 0x27DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF70u;
label_27df70:
    // 0x27df70: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27DF70u;
    SET_GPR_U32(ctx, 31, 0x27DF78u);
    ctx->pc = 0x27DF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF70u;
    // 0x27df74: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27DF70u, 0x27DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF78u;
label_27df78:
    // 0x27df78: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x27df78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x27df7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27df7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27df80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27df80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27df84: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x27DF84u;
    SET_GPR_U32(ctx, 31, 0x27DF8Cu);
    ctx->pc = 0x27DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF84u;
    // 0x27df88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x27DF84u, 0x27DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF8Cu;
label_27df8c:
    // 0x27df8c: 0x8fa60300  lw          $a2, 0x300($sp)
    ctx->pc = 0x27df8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x27df90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x27df90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27df94: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x27DF94u;
    SET_GPR_U32(ctx, 31, 0x27DF9Cu);
    ctx->pc = 0x27DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DF94u;
    // 0x27df98: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x27DF94u, 0x27DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DF9Cu;
label_27df9c:
    // 0x27df9c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x27DF9Cu;
    {
        const bool branch_taken_0x27df9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DF9Cu;
        // 0x27dfa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27df9c) {
            ctx->pc = 0x27E004u;
            goto label_27e004;
        }
    }
    ctx->pc = 0x27DFA4u;
label_27dfa4:
    // 0x27dfa4: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27DFA4u;
    SET_GPR_U32(ctx, 31, 0x27DFACu);
    ctx->pc = 0x27DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DFA4u;
    // 0x27dfa8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27DFA4u, 0x27DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DFACu;
label_27dfac:
    // 0x27dfac: 0x8e280024  lw          $t0, 0x24($s1)
    ctx->pc = 0x27dfacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x27dfb0: 0x2409003b  addiu       $t1, $zero, 0x3B
    ctx->pc = 0x27dfb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27dfb4: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x27dfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x27dfb8: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x27dfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27dfbc: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x27dfbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x27dfc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27dfc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dfc4: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x27DFC4u;
    SET_GPR_U32(ctx, 31, 0x27DFCCu);
    ctx->pc = 0x27DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DFC4u;
    // 0x27dfc8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x27DFC4u, 0x27DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DFCCu;
label_27dfcc:
    // 0x27dfcc: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x27DFCCu;
    SET_GPR_U32(ctx, 31, 0x27DFD4u);
    ctx->pc = 0x27DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DFCCu;
    // 0x27dfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x27DFCCu, 0x27DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DFD4u;
label_27dfd4:
    // 0x27dfd4: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27DFD4u;
    SET_GPR_U32(ctx, 31, 0x27DFDCu);
    ctx->pc = 0x27DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DFD4u;
    // 0x27dfd8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27DFD4u, 0x27DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DFDCu;
label_27dfdc:
    // 0x27dfdc: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x27dfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x27dfe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27dfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dfe4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27dfe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27dfe8: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x27DFE8u;
    SET_GPR_U32(ctx, 31, 0x27DFF0u);
    ctx->pc = 0x27DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DFE8u;
    // 0x27dfec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x27DFE8u, 0x27DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27DFF0u;
label_27dff0:
    // 0x27dff0: 0x8fa60300  lw          $a2, 0x300($sp)
    ctx->pc = 0x27dff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x27dff4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x27dff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27dff8: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x27DFF8u;
    SET_GPR_U32(ctx, 31, 0x27E000u);
    ctx->pc = 0x27DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DFF8u;
    // 0x27dffc: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x27DFF8u, 0x27E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E000u;
label_27e000:
    // 0x27e000: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27e000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27e004:
    // 0x27e004: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x27E004u;
    SET_GPR_U32(ctx, 31, 0x27E00Cu);
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x27E004u, 0x27E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E00Cu;
label_27e00c:
    // 0x27e00c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x27e00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x27e010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x27e010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e014: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27e014u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27e018: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x27E018u;
    SET_GPR_U32(ctx, 31, 0x27E020u);
    ctx->pc = 0x27E01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E018u;
    // 0x27e01c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x27E018u, 0x27E020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E020u;
label_27e020:
    // 0x27e020: 0x8fa50310  lw          $a1, 0x310($sp)
    ctx->pc = 0x27e020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x27e024: 0x8fa60318  lw          $a2, 0x318($sp)
    ctx->pc = 0x27e024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 792)));
    // 0x27e028: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x27E028u;
    SET_GPR_U32(ctx, 31, 0x27E030u);
    ctx->pc = 0x27E02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E028u;
    // 0x27e02c: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x27E028u, 0x27E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E030u;
label_27e030:
    // 0x27e030: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x27e030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x27e034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e038: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x27E038u;
    SET_GPR_U32(ctx, 31, 0x27E040u);
    ctx->pc = 0x27E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E038u;
    // 0x27e03c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x27E038u, 0x27E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E040u;
label_27e040:
    // 0x27e040: 0x8fa30308  lw          $v1, 0x308($sp)
    ctx->pc = 0x27e040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 776)));
    // 0x27e044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27e044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e048: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27e048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e04c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x27e04cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x27e050: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x27E050u;
    SET_GPR_U32(ctx, 31, 0x27E058u);
    ctx->pc = 0x27E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E050u;
    // 0x27e054: 0x8e25001c  lw          $a1, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x27E050u, 0x27E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E058u;
label_27e058:
    // 0x27e058: 0x8fa30320  lw          $v1, 0x320($sp)
    ctx->pc = 0x27e058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x27e05c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x27e05cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x27e060: 0x8fa20248  lw          $v0, 0x248($sp)
    ctx->pc = 0x27e060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x27e064: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27E064u;
    {
        const bool branch_taken_0x27e064 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x27E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E064u;
        // 0x27e068: 0x26421388  addiu       $v0, $s2, 0x1388 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 5000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e064) {
            ctx->pc = 0x27E078u;
            goto label_27e078;
        }
    }
    ctx->pc = 0x27E06Cu;
    // 0x27e06c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x27e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x27e070: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x27E070u;
    {
        const bool branch_taken_0x27e070 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x27E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E070u;
        // 0x27e074: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e070) {
            ctx->pc = 0x27E088u;
            goto label_27e088;
        }
    }
    ctx->pc = 0x27E078u;
label_27e078:
    // 0x27e078: 0x26421388  addiu       $v0, $s2, 0x1388
    ctx->pc = 0x27e078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 5000));
    // 0x27e07c: 0xafa00248  sw          $zero, 0x248($sp)
    ctx->pc = 0x27e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 0));
    // 0x27e080: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x27e080u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x27e084: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x27e084u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_27e088:
    // 0x27e088: 0x8fa70248  lw          $a3, 0x248($sp)
    ctx->pc = 0x27e088u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x27e08c: 0x2610c600  addiu       $s0, $s0, -0x3A00
    ctx->pc = 0x27e08cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952448));
    // 0x27e090: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27e090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e094: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x27e094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e098: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27E098u;
    SET_GPR_U32(ctx, 31, 0x27E0A0u);
    ctx->pc = 0x27E09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E098u;
    // 0x27e09c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27E098u, 0x27E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E0A0u;
label_27e0a0:
    // 0x27e0a0: 0x26431388  addiu       $v1, $s2, 0x1388
    ctx->pc = 0x27e0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 5000));
    // 0x27e0a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x27e0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e0a8: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x27e0a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x27e0ac: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x27e0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e0b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27E0B0u;
    SET_GPR_U32(ctx, 31, 0x27E0B8u);
    ctx->pc = 0x27E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E0B0u;
    // 0x27e0b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27E0B0u, 0x27E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E0B8u;
label_27e0b8:
    // 0x27e0b8: 0x8fa40258  lw          $a0, 0x258($sp)
    ctx->pc = 0x27e0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x27e0bc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x27e0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x27e0c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27E0C0u;
    SET_GPR_U32(ctx, 31, 0x27E0C8u);
    ctx->pc = 0x27E0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E0C0u;
    // 0x27e0c4: 0x8fa6025c  lw          $a2, 0x25C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27E0C0u, 0x27E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E0C8u;
label_27e0c8:
    // 0x27e0c8: 0x8fa30230  lw          $v1, 0x230($sp)
    ctx->pc = 0x27e0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x27e0cc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x27E0CCu;
    {
        const bool branch_taken_0x27e0cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E0CCu;
        // 0x27e0d0: 0x7bb002f0  lq          $s0, 0x2F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e0cc) {
            ctx->pc = 0x27E12Cu;
            goto label_27e12c;
        }
    }
    ctx->pc = 0x27E0D4u;
    // 0x27e0d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27E0D4u;
    SET_GPR_U32(ctx, 31, 0x27E0DCu);
    ctx->pc = 0x27E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E0D4u;
    // 0x27e0d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27E0D4u, 0x27E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E0DCu;
label_27e0dc:
    // 0x27e0dc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x27E0DCu;
    {
        const bool branch_taken_0x27e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E0DCu;
        // 0x27e0e0: 0x7bb002f0  lq          $s0, 0x2F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e0dc) {
            ctx->pc = 0x27E12Cu;
            goto label_27e12c;
        }
    }
    ctx->pc = 0x27E0E4u;
label_27e0e4:
    // 0x27e0e4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x27e0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x27e0e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27e0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e0ec: 0x2610c600  addiu       $s0, $s0, -0x3A00
    ctx->pc = 0x27e0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952448));
    // 0x27e0f0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x27e0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e0f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27e0f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e0f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27E0F8u;
    SET_GPR_U32(ctx, 31, 0x27E100u);
    ctx->pc = 0x27E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E0F8u;
    // 0x27e0fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27E0F8u, 0x27E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E100u;
label_27e100:
    // 0x27e100: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x27e100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e104: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x27e104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e108: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27e108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e10c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27E10Cu;
    SET_GPR_U32(ctx, 31, 0x27E114u);
    ctx->pc = 0x27E110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E10Cu;
    // 0x27e110: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27E10Cu, 0x27E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E114u;
label_27e114:
    // 0x27e114: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27e114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27e118: 0x8fa40258  lw          $a0, 0x258($sp)
    ctx->pc = 0x27e118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x27e11c: 0x8fa6025c  lw          $a2, 0x25C($sp)
    ctx->pc = 0x27e11cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
    // 0x27e120: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27E120u;
    SET_GPR_U32(ctx, 31, 0x27E128u);
    ctx->pc = 0x27E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E120u;
    // 0x27e124: 0x24a51520  addiu       $a1, $a1, 0x1520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27E120u, 0x27E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E128u;
label_27e128:
    // 0x27e128: 0x7bb002f0  lq          $s0, 0x2F0($sp)
    ctx->pc = 0x27e128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
label_27e12c:
    // 0x27e12c: 0x7bb102e0  lq          $s1, 0x2E0($sp)
    ctx->pc = 0x27e12cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x27e130: 0x7bb202d0  lq          $s2, 0x2D0($sp)
    ctx->pc = 0x27e130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x27e134: 0x7bb302c0  lq          $s3, 0x2C0($sp)
    ctx->pc = 0x27e134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x27e138: 0x7bb402b0  lq          $s4, 0x2B0($sp)
    ctx->pc = 0x27e138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x27e13c: 0x7bb502a0  lq          $s5, 0x2A0($sp)
    ctx->pc = 0x27e13cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x27e140: 0x7bb60290  lq          $s6, 0x290($sp)
    ctx->pc = 0x27e140u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x27e144: 0x7bb70280  lq          $s7, 0x280($sp)
    ctx->pc = 0x27e144u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x27e148: 0x7bbe0270  lq          $fp, 0x270($sp)
    ctx->pc = 0x27e148u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x27e14c: 0xdfbf0260  ld          $ra, 0x260($sp)
    ctx->pc = 0x27e14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x27e150: 0x3e00008  jr          $ra
    ctx->pc = 0x27E150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E150u;
        // 0x27e154: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E158u;
}
