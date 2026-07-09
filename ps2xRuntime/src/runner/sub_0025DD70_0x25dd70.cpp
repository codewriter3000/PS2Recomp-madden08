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

// Function: sub_0025DD70
// Address: 0x25dd70 - 0x25df58
void sub_0025DD70_0x25dd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DD70_0x25dd70");
#endif

    switch (ctx->pc) {
        case 0x25ddd4u: goto label_25ddd4;
        case 0x25ddf8u: goto label_25ddf8;
        case 0x25de20u: goto label_25de20;
        case 0x25de3cu: goto label_25de3c;
        case 0x25de94u: goto label_25de94;
        case 0x25deacu: goto label_25deac;
        case 0x25deccu: goto label_25decc;
        case 0x25dee4u: goto label_25dee4;
        case 0x25defcu: goto label_25defc;
        case 0x25df1cu: goto label_25df1c;
        case 0x25df34u: goto label_25df34;
        default: break;
    }

    ctx->pc = 0x25dd70u;

    // 0x25dd70: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x25dd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x25dd74: 0x8f8aeadc  lw          $t2, -0x1524($gp)
    ctx->pc = 0x25dd74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961884)));
    // 0x25dd78: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x25dd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x25dd7c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x25dd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25dd80: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x25dd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x25dd84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25dd84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dd88: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x25dd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x25dd8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25dd8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dd90: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x25dd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x25dd94: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x25dd94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dd98: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25dd98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25dd9c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x25dd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x25dda0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x25dda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x25dda4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25dda4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dda8: 0x24a57b98  addiu       $a1, $a1, 0x7B98
    ctx->pc = 0x25dda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31640));
    // 0x25ddac: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x25ddacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x25ddb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ddb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddb4: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x25ddb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x25ddb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25ddb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddbc: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x25ddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x25ddc0: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x25ddc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x25ddc4: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x25ddc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x25ddc8: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x25ddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x25ddcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25DDCCu;
    SET_GPR_U32(ctx, 31, 0x25DDD4u);
    ctx->pc = 0x25DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDCCu;
    // 0x25ddd0: 0x27a90084  addiu       $t1, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25DDCCu, 0x25DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDD4u;
label_25ddd4:
    // 0x25ddd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25ddd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddd8: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x25DDD8u;
    {
        const bool branch_taken_0x25ddd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDD8u;
        // 0x25dddc: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ddd8) {
            ctx->pc = 0x25DE34u;
            goto label_25de34;
        }
    }
    ctx->pc = 0x25DDE0u;
    // 0x25dde0: 0x8f88eadc  lw          $t0, -0x1524($gp)
    ctx->pc = 0x25dde0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961884)));
    // 0x25dde4: 0x24a57c08  addiu       $a1, $a1, 0x7C08
    ctx->pc = 0x25dde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    // 0x25dde8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25dde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddec: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x25ddecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x25ddf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25DDF0u;
    SET_GPR_U32(ctx, 31, 0x25DDF8u);
    ctx->pc = 0x25DDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDF0u;
    // 0x25ddf4: 0x27a7008c  addiu       $a3, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25DDF0u, 0x25DDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDF8u;
label_25ddf8:
    // 0x25ddf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25ddf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddfc: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x25DDFCu;
    {
        const bool branch_taken_0x25ddfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDFCu;
        // 0x25de00: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ddfc) {
            ctx->pc = 0x25DE34u;
            goto label_25de34;
        }
    }
    ctx->pc = 0x25DE04u;
    // 0x25de04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25de04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de08: 0x24a57c50  addiu       $a1, $a1, 0x7C50
    ctx->pc = 0x25de08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31824));
    // 0x25de0c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x25de0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x25de10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x25de10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de14: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x25de14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25de18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25DE18u;
    SET_GPR_U32(ctx, 31, 0x25DE20u);
    ctx->pc = 0x25DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE18u;
    // 0x25de1c: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25DE18u, 0x25DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE20u;
label_25de20:
    // 0x25de20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25de20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de24: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25DE24u;
    {
        const bool branch_taken_0x25de24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25de24) {
            ctx->pc = 0x25DE34u;
            goto label_25de34;
        }
    }
    ctx->pc = 0x25DE2Cu;
    // 0x25de2c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x25de2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x25de30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25de30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25de34:
    // 0x25de34: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x25DE34u;
    SET_GPR_U32(ctx, 31, 0x25DE3Cu);
    ctx->pc = 0x25DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE34u;
    // 0x25de38: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x25DE34u, 0x25DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE3Cu;
label_25de3c:
    // 0x25de3c: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x25de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x25de40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x25de40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25de44: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x25de44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x25de48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25de48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25de4c: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x25DE4Cu;
    {
        const bool branch_taken_0x25de4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE4Cu;
        // 0x25de50: 0xafa30088  sw          $v1, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25de4c) {
            ctx->pc = 0x25DF34u;
            goto label_25df34;
        }
    }
    ctx->pc = 0x25DE54u;
    // 0x25de54: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x25de54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x25de58: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x25DE58u;
    {
        const bool branch_taken_0x25de58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE58u;
        // 0x25de5c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25de58) {
            ctx->pc = 0x25DF1Cu;
            goto label_25df1c;
        }
    }
    ctx->pc = 0x25DE60u;
    // 0x25de60: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x25de60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25de64: 0x24427d20  addiu       $v0, $v0, 0x7D20
    ctx->pc = 0x25de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32032));
    // 0x25de68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25de68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25de6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25de6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25de70: 0x800008  jr          $a0
    ctx->pc = 0x25DE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25DE78u: goto label_25de78;
            case 0x25DE9Cu: goto label_25de9c;
            case 0x25DEB4u: goto label_25deb4;
            case 0x25DED4u: goto label_25ded4;
            case 0x25DEECu: goto label_25deec;
            case 0x25DF04u: goto label_25df04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DE70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25DE78u;
label_25de78:
    // 0x25de78: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25de78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25de7c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x25de7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de80: 0x24c6c258  addiu       $a2, $a2, -0x3DA8
    ctx->pc = 0x25de80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951512));
    // 0x25de84: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x25de84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25de88: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x25de88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x25de8c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25DE8Cu;
    SET_GPR_U32(ctx, 31, 0x25DE94u);
    ctx->pc = 0x25DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE8Cu;
    // 0x25de90: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25DE8Cu, 0x25DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE94u;
label_25de94:
    // 0x25de94: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x25DE94u;
    {
        const bool branch_taken_0x25de94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25de94) {
            ctx->pc = 0x25DF1Cu;
            goto label_25df1c;
        }
    }
    ctx->pc = 0x25DE9Cu;
label_25de9c:
    // 0x25de9c: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x25de9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25dea0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25dea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25dea4: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x25DEA4u;
    SET_GPR_U32(ctx, 31, 0x25DEACu);
    ctx->pc = 0x25DEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEA4u;
    // 0x25dea8: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x25DEA4u, 0x25DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEACu;
label_25deac:
    // 0x25deac: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x25DEACu;
    {
        const bool branch_taken_0x25deac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25deac) {
            ctx->pc = 0x25DF1Cu;
            goto label_25df1c;
        }
    }
    ctx->pc = 0x25DEB4u;
label_25deb4:
    // 0x25deb4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25deb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25deb8: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x25deb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x25debc: 0x24c6c190  addiu       $a2, $a2, -0x3E70
    ctx->pc = 0x25debcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951312));
    // 0x25dec0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x25dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25dec4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25DEC4u;
    SET_GPR_U32(ctx, 31, 0x25DECCu);
    ctx->pc = 0x25DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEC4u;
    // 0x25dec8: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25DEC4u, 0x25DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DECCu;
label_25decc:
    // 0x25decc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x25DECCu;
    {
        const bool branch_taken_0x25decc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25decc) {
            ctx->pc = 0x25DF1Cu;
            goto label_25df1c;
        }
    }
    ctx->pc = 0x25DED4u;
label_25ded4:
    // 0x25ded4: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x25ded4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x25ded8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25ded8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25dedc: 0xc1b8e5a  jal         func_6E3968
    ctx->pc = 0x25DEDCu;
    SET_GPR_U32(ctx, 31, 0x25DEE4u);
    ctx->pc = 0x25DEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEDCu;
    // 0x25dee0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3968u, 0x25DEDCu, 0x25DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEE4u;
label_25dee4:
    // 0x25dee4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25DEE4u;
    {
        const bool branch_taken_0x25dee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dee4) {
            ctx->pc = 0x25DF1Cu;
            goto label_25df1c;
        }
    }
    ctx->pc = 0x25DEECu;
label_25deec:
    // 0x25deec: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x25deecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x25def0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25def0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25def4: 0xc1b70d0  jal         func_6DC340
    ctx->pc = 0x25DEF4u;
    SET_GPR_U32(ctx, 31, 0x25DEFCu);
    ctx->pc = 0x25DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEF4u;
    // 0x25def8: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC340u, 0x25DEF4u, 0x25DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEFCu;
label_25defc:
    // 0x25defc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25DEFCu;
    {
        const bool branch_taken_0x25defc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25defc) {
            ctx->pc = 0x25DF1Cu;
            goto label_25df1c;
        }
    }
    ctx->pc = 0x25DF04u;
label_25df04:
    // 0x25df04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25df04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25df08: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x25df08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25df0c: 0x24c6c190  addiu       $a2, $a2, -0x3E70
    ctx->pc = 0x25df0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951312));
    // 0x25df10: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x25df10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x25df14: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25DF14u;
    SET_GPR_U32(ctx, 31, 0x25DF1Cu);
    ctx->pc = 0x25DF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF14u;
    // 0x25df18: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25DF14u, 0x25DF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF1Cu;
label_25df1c:
    // 0x25df1c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25DF1Cu;
    {
        const bool branch_taken_0x25df1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF1Cu;
        // 0x25df20: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25df1c) {
            ctx->pc = 0x25DF38u;
            goto label_25df38;
        }
    }
    ctx->pc = 0x25DF24u;
    // 0x25df24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25df24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df28: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25df28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25DF2Cu;
    SET_GPR_U32(ctx, 31, 0x25DF34u);
    ctx->pc = 0x25DF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DF2Cu;
    // 0x25df30: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25DF2Cu, 0x25DF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DF34u;
label_25df34:
    // 0x25df34: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x25df34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_25df38:
    // 0x25df38: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x25df38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x25df3c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x25df3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x25df40: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x25df40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25df44: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x25df44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x25df48: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x25df48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x25df4c: 0x3e00008  jr          $ra
    ctx->pc = 0x25DF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF4Cu;
        // 0x25df50: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DF54u;
    // 0x25df54: 0x0  nop
    ctx->pc = 0x25df54u;
    // NOP
}
