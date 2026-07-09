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

// Function: FUN_001bb000
// Address: 0x1bb000 - 0x1bb360
void FUN_001bb000_0x1bb000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bb000_0x1bb000");
#endif

    switch (ctx->pc) {
        case 0x1bb050u: goto label_1bb050;
        case 0x1bb088u: goto label_1bb088;
        case 0x1bb098u: goto label_1bb098;
        case 0x1bb0b0u: goto label_1bb0b0;
        case 0x1bb124u: goto label_1bb124;
        case 0x1bb13cu: goto label_1bb13c;
        case 0x1bb150u: goto label_1bb150;
        case 0x1bb168u: goto label_1bb168;
        case 0x1bb188u: goto label_1bb188;
        case 0x1bb1e8u: goto label_1bb1e8;
        case 0x1bb234u: goto label_1bb234;
        case 0x1bb250u: goto label_1bb250;
        case 0x1bb270u: goto label_1bb270;
        case 0x1bb2a4u: goto label_1bb2a4;
        case 0x1bb320u: goto label_1bb320;
        case 0x1bb32cu: goto label_1bb32c;
        default: break;
    }

    ctx->pc = 0x1bb000u;

    // 0x1bb000: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1bb000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1bb004: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bb004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb008: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1bb008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1bb00c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bb00cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb010: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1bb010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1bb014: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1bb014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1bb018: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bb018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb01c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1bb01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1bb020: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x1bb020u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x1bb024: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1bb024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1bb028: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bb028u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb02c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1bb02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1bb030: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bb030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb034: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1bb034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1bb038: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1bb038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1bb03c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1bb03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1bb040: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1bb040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1bb044: 0x96650004  lhu         $a1, 0x4($s3)
    ctx->pc = 0x1bb044u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bb048: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1BB048u;
    SET_GPR_U32(ctx, 31, 0x1BB050u);
    ctx->pc = 0x1BB04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB048u;
    // 0x1bb04c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1BB048u, 0x1BB050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB050u;
label_1bb050:
    // 0x1bb050: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1bb050u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb054: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb058: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bb058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bb05c: 0x24a5ec00  addiu       $a1, $a1, -0x1400
    ctx->pc = 0x1bb05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962176));
    // 0x1bb060: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bb060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bb064: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1bb064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1bb068: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1bb068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1bb06c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb070: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1bb070u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bb074: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1bb074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bb078: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1bb078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1bb07c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bb07cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb080: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB080u;
    SET_GPR_U32(ctx, 31, 0x1BB088u);
    ctx->pc = 0x1BB084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB080u;
    // 0x1bb084: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB080u, 0x1BB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB088u;
label_1bb088:
    // 0x1bb088: 0x27a30044  addiu       $v1, $sp, 0x44
    ctx->pc = 0x1bb088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1bb08c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb08cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb090: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1bb090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1bb094: 0x0  nop
    ctx->pc = 0x1bb094u;
    // NOP
label_1bb098:
    // 0x1bb098: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BB098u;
    {
        const bool branch_taken_0x1bb098 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB098u;
        // 0x1bb09c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb098) {
            ctx->pc = 0x1BB0E0u;
            goto label_1bb0e0;
        }
    }
    ctx->pc = 0x1BB0A0u;
    // 0x1bb0a0: 0x26457330  addiu       $a1, $s2, 0x7330
    ctx->pc = 0x1bb0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29488));
    // 0x1bb0a4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1bb0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bb0a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB0A8u;
    SET_GPR_U32(ctx, 31, 0x1BB0B0u);
    ctx->pc = 0x1BB0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB0A8u;
    // 0x1bb0ac: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB0A8u, 0x1BB0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB0B0u;
label_1bb0b0:
    // 0x1bb0b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb0b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb0b4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BB0B4u;
    {
        const bool branch_taken_0x1bb0b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0B4u;
        // 0x1bb0b8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0b4) {
            ctx->pc = 0x1BB0E0u;
            goto label_1bb0e0;
        }
    }
    ctx->pc = 0x1BB0BCu;
    // 0x1bb0bc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1bb0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb0c0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1bb0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1bb0c4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1bb0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bb0c8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1bb0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1bb0cc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1bb0ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb0d0: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x1bb0d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1bb0d4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1bb0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb0d8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BB0D8u;
    {
        const bool branch_taken_0x1bb0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb0d8) {
            ctx->pc = 0x1BB098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb098;
        }
    }
    ctx->pc = 0x1BB0E0u;
label_1bb0e0:
    // 0x1bb0e0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BB0E0u;
    {
        const bool branch_taken_0x1bb0e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0E0u;
        // 0x1bb0e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0e0) {
            ctx->pc = 0x1BB104u;
            goto label_1bb104;
        }
    }
    ctx->pc = 0x1BB0E8u;
    // 0x1bb0e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bb0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bb0ec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB0ECu;
    {
        const bool branch_taken_0x1bb0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BB0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0ECu;
        // 0x1bb0f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0ec) {
            ctx->pc = 0x1BB104u;
            goto label_1bb104;
        }
    }
    ctx->pc = 0x1BB0F4u;
    // 0x1bb0f4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB0F4u;
    {
        const bool branch_taken_0x1bb0f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BB0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0F4u;
        // 0x1bb0f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0f4) {
            ctx->pc = 0x1BB104u;
            goto label_1bb104;
        }
    }
    ctx->pc = 0x1BB0FCu;
    // 0x1bb0fc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB0FCu;
    {
        const bool branch_taken_0x1bb0fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BB100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB0FCu;
        // 0x1bb100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb0fc) {
            ctx->pc = 0x1BB10Cu;
            goto label_1bb10c;
        }
    }
    ctx->pc = 0x1BB104u;
label_1bb104:
    // 0x1bb104: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bb104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bb10c:
    // 0x1bb10c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB10Cu;
    {
        const bool branch_taken_0x1bb10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BB110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB10Cu;
        // 0x1bb110: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb10c) {
            ctx->pc = 0x1BB12Cu;
            goto label_1bb12c;
        }
    }
    ctx->pc = 0x1BB114u;
    // 0x1bb114: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BB114u;
    {
        const bool branch_taken_0x1bb114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB114u;
        // 0x1bb118: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb114) {
            ctx->pc = 0x1BB140u;
            goto label_1bb140;
        }
    }
    ctx->pc = 0x1BB11Cu;
    // 0x1bb11c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BB11Cu;
    SET_GPR_U32(ctx, 31, 0x1BB124u);
    ctx->pc = 0x1BB120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB11Cu;
    // 0x1bb120: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BB11Cu, 0x1BB124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB124u;
label_1bb124:
    // 0x1bb124: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB124u;
    {
        const bool branch_taken_0x1bb124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB124u;
        // 0x1bb128: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb124) {
            ctx->pc = 0x1BB140u;
            goto label_1bb140;
        }
    }
    ctx->pc = 0x1BB12Cu;
label_1bb12c:
    // 0x1bb12c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB12Cu;
    {
        const bool branch_taken_0x1bb12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB12Cu;
        // 0x1bb130: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb12c) {
            ctx->pc = 0x1BB140u;
            goto label_1bb140;
        }
    }
    ctx->pc = 0x1BB134u;
    // 0x1bb134: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BB134u;
    SET_GPR_U32(ctx, 31, 0x1BB13Cu);
    ctx->pc = 0x1BB138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB134u;
    // 0x1bb138: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BB134u, 0x1BB13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB13Cu;
label_1bb13c:
    // 0x1bb13c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1bb140:
    // 0x1bb140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb144: 0x24a5dc40  addiu       $a1, $a1, -0x23C0
    ctx->pc = 0x1bb144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958144));
    // 0x1bb148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB148u;
    SET_GPR_U32(ctx, 31, 0x1BB150u);
    ctx->pc = 0x1BB14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB148u;
    // 0x1bb14c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB148u, 0x1BB150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB150u;
label_1bb150:
    // 0x1bb150: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x1bb150u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1bb154: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bb154u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb158: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1BB158u;
    {
        const bool branch_taken_0x1bb158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB158u;
        // 0x1bb15c: 0x8e700000  lw          $s0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb158) {
            ctx->pc = 0x1BB220u;
            goto label_1bb220;
        }
    }
    ctx->pc = 0x1BB160u;
    // 0x1bb160: 0x96620008  lhu         $v0, 0x8($s3)
    ctx->pc = 0x1bb160u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1bb164: 0x0  nop
    ctx->pc = 0x1bb164u;
    // NOP
label_1bb168:
    // 0x1bb168: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x1bb168u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bb16c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1BB16Cu;
    {
        const bool branch_taken_0x1bb16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB16Cu;
        // 0x1bb170: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb16c) {
            ctx->pc = 0x1BB20Cu;
            goto label_1bb20c;
        }
    }
    ctx->pc = 0x1BB174u;
    // 0x1bb174: 0x3c0c0012  lui         $t4, 0x12
    ctx->pc = 0x1bb174u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)18 << 16));
    // 0x1bb178: 0x241e030c  addiu       $fp, $zero, 0x30C
    ctx->pc = 0x1bb178u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x1bb17c: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x1bb17cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb180: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bb180u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb184: 0x0  nop
    ctx->pc = 0x1bb184u;
    // NOP
label_1bb188:
    // 0x1bb188: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1bb188u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bb18c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x1bb18cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1bb190: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1BB190u;
    {
        const bool branch_taken_0x1bb190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BB194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB190u;
        // 0x1bb194: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb190) {
            ctx->pc = 0x1BB1F4u;
            goto label_1bb1f4;
        }
    }
    ctx->pc = 0x1BB198u;
    // 0x1bb198: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1bb198u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb19c: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x1bb19cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1bb1a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bb1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bb1a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bb1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bb1a8: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1bb1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1bb1ac: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1bb1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1bb1b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1bb1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1bb1b4: 0xafbe0010  sw          $fp, 0x10($sp)
    ctx->pc = 0x1bb1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 30));
    // 0x1bb1b8: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x1bb1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x1bb1bc: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x1bb1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
    // 0x1bb1c0: 0x2585ec68  addiu       $a1, $t4, -0x1398
    ctx->pc = 0x1bb1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294962280));
    // 0x1bb1c4: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x1bb1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x1bb1c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bb1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb1d0: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x1bb1d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bb1d4: 0x8c6b0000  lw          $t3, 0x0($v1)
    ctx->pc = 0x1bb1d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bb1d8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1bb1d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb1dc: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x1bb1dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bb1e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB1E0u;
    SET_GPR_U32(ctx, 31, 0x1BB1E8u);
    ctx->pc = 0x1BB1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB1E0u;
    // 0x1bb1e4: 0x7fac0050  sq          $t4, 0x50($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB1E0u, 0x1BB1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB1E8u;
label_1bb1e8:
    // 0x1bb1e8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1bb1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bb1ec: 0x7bac0050  lq          $t4, 0x50($sp)
    ctx->pc = 0x1bb1ecu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bb1f0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1bb1f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1bb1f4:
    // 0x1bb1f4: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1bb1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bb1f8: 0x96620008  lhu         $v0, 0x8($s3)
    ctx->pc = 0x1bb1f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1bb1fc: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1bb1fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bb200: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x1bb200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb204: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1BB204u;
    {
        const bool branch_taken_0x1bb204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB204u;
        // 0x1bb208: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb204) {
            ctx->pc = 0x1BB188u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb188;
        }
    }
    ctx->pc = 0x1BB20Cu;
label_1bb20c:
    // 0x1bb20c: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x1bb20cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1bb210: 0x3283ffff  andi        $v1, $s4, 0xFFFF
    ctx->pc = 0x1bb210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x1bb214: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1bb214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bb218: 0x5440ffd3  bnel        $v0, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1BB218u;
    {
        const bool branch_taken_0x1bb218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb218) {
            ctx->pc = 0x1BB21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB218u;
            // 0x1bb21c: 0x96620008  lhu         $v0, 0x8($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb168;
        }
    }
    ctx->pc = 0x1BB220u;
label_1bb220:
    // 0x1bb220: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bb220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bb224: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x1bb224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1bb228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb22c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB22Cu;
    SET_GPR_U32(ctx, 31, 0x1BB234u);
    ctx->pc = 0x1BB230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB22Cu;
    // 0x1bb230: 0x24a5ed28  addiu       $a1, $a1, -0x12D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB22Cu, 0x1BB234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB234u;
label_1bb234:
    // 0x1bb234: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1bb234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bb238: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1BB238u;
    {
        const bool branch_taken_0x1bb238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB238u;
        // 0x1bb23c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb238) {
            ctx->pc = 0x1BB324u;
            goto label_1bb324;
        }
    }
    ctx->pc = 0x1BB240u;
    // 0x1bb240: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1bb240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb244: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x1bb244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1bb248: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1BB248u;
    {
        const bool branch_taken_0x1bb248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB248u;
        // 0x1bb24c: 0x3c170012  lui         $s7, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb248) {
            ctx->pc = 0x1BB2DCu;
            goto label_1bb2dc;
        }
    }
    ctx->pc = 0x1BB250u;
label_1bb250:
    // 0x1bb250: 0x41042  srl         $v0, $a0, 1
    ctx->pc = 0x1bb250u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1bb254: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bb254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb258: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BB258u;
    {
        const bool branch_taken_0x1bb258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB258u;
        // 0x1bb25c: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb258) {
            ctx->pc = 0x1BB2C0u;
            goto label_1bb2c0;
        }
    }
    ctx->pc = 0x1BB260u;
    // 0x1bb260: 0x2415030c  addiu       $s5, $zero, 0x30C
    ctx->pc = 0x1bb260u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x1bb264: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x1bb264u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb268: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1bb268u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb26c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1bb26cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bb270:
    // 0x1bb270: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bb270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bb274: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1bb274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1bb278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb27c: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x1bb27cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x1bb280: 0x26e5ec68  addiu       $a1, $s7, -0x1398
    ctx->pc = 0x1bb280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962280));
    // 0x1bb284: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x1bb284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
    // 0x1bb288: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bb288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb28c: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x1bb28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x1bb290: 0x2407004b  addiu       $a3, $zero, 0x4B
    ctx->pc = 0x1bb290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1bb294: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bb294u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb298: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x1bb298u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1bb29c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB29Cu;
    SET_GPR_U32(ctx, 31, 0x1BB2A4u);
    ctx->pc = 0x1BB2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB29Cu;
    // 0x1bb2a0: 0x240b03ff  addiu       $t3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB29Cu, 0x1BB2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB2A4u;
label_1bb2a4:
    // 0x1bb2a4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1bb2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bb2a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1bb2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bb2ac: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1bb2acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bb2b0: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1bb2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1bb2b4: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x1bb2b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bb2b8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1BB2B8u;
    {
        const bool branch_taken_0x1bb2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB2B8u;
        // 0x1bb2bc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb2b8) {
            ctx->pc = 0x1BB270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb270;
        }
    }
    ctx->pc = 0x1BB2C0u;
label_1bb2c0:
    // 0x1bb2c0: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1bb2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1bb2c4: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x1bb2c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1bb2c8: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1bb2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1bb2cc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1bb2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2d0: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x1bb2d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1bb2d4: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1BB2D4u;
    {
        const bool branch_taken_0x1bb2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB2D4u;
        // 0x1bb2d8: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb2d4) {
            ctx->pc = 0x1BB250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bb250;
        }
    }
    ctx->pc = 0x1BB2DCu;
label_1bb2dc:
    // 0x1bb2dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bb2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb2e0: 0x24020438  addiu       $v0, $zero, 0x438
    ctx->pc = 0x1bb2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1080));
    // 0x1bb2e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1bb2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb2e8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1bb2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1bb2ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bb2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb2f0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1bb2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1bb2f4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1bb2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1bb2f8: 0x26e5ec68  addiu       $a1, $s7, -0x1398
    ctx->pc = 0x1bb2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962280));
    // 0x1bb2fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bb2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1bb300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb304: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1bb304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1bb308: 0x2407007d  addiu       $a3, $zero, 0x7D
    ctx->pc = 0x1bb308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1bb30c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bb30cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb310: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1bb310u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb314: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x1bb314u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1bb318: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB318u;
    SET_GPR_U32(ctx, 31, 0x1BB320u);
    ctx->pc = 0x1BB31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB318u;
    // 0x1bb31c: 0x240b03ff  addiu       $t3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB318u, 0x1BB320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB320u;
label_1bb320:
    // 0x1bb320: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bb324:
    // 0x1bb324: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1BB324u;
    SET_GPR_U32(ctx, 31, 0x1BB32Cu);
    ctx->pc = 0x1BB328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB324u;
    // 0x1bb328: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1BB324u, 0x1BB32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB32Cu;
label_1bb32c:
    // 0x1bb32c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bb32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb330: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1bb330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1bb334: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1bb334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1bb338: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1bb338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1bb33c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1bb33cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1bb340: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1bb340u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1bb344: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1bb344u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1bb348: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1bb348u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bb34c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1bb34cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bb350: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1bb350u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bb354: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1bb354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bb358: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB358u;
        // 0x1bb35c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB360u;
}
