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

// Function: FUN_00657030
// Address: 0x657030 - 0x657440
void FUN_00657030_0x657030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00657030_0x657030");
#endif

    switch (ctx->pc) {
        case 0x65708cu: goto label_65708c;
        case 0x6570a8u: goto label_6570a8;
        case 0x657120u: goto label_657120;
        case 0x657140u: goto label_657140;
        case 0x657158u: goto label_657158;
        case 0x657170u: goto label_657170;
        case 0x657180u: goto label_657180;
        case 0x6571a0u: goto label_6571a0;
        case 0x6571b4u: goto label_6571b4;
        case 0x657264u: goto label_657264;
        case 0x6572e0u: goto label_6572e0;
        case 0x65734cu: goto label_65734c;
        case 0x6573f4u: goto label_6573f4;
        case 0x657410u: goto label_657410;
        default: break;
    }

    ctx->pc = 0x657030u;

    // 0x657030: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x657030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x657034: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x657034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x657038: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x657038u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65703c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x65703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x657040: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x657040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x657044: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x657044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657048: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x657048u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65704c: 0xafa7009c  sw          $a3, 0x9C($sp)
    ctx->pc = 0x65704cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 7));
    // 0x657050: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x657050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x657054: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x657054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x657058: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x657058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x65705c: 0x24a5a650  addiu       $a1, $a1, -0x59B0
    ctx->pc = 0x65705cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944336));
    // 0x657060: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x657060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x657064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657068: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x657068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x65706c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x65706cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x657070: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x657070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x657074: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x657074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657078: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x657078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x65707c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x65707cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657080: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x657080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x657084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657084u;
    SET_GPR_U32(ctx, 31, 0x65708Cu);
    ctx->pc = 0x657088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657084u;
    // 0x657088: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657084u, 0x65708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65708Cu;
label_65708c:
    // 0x65708c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x65708cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x657090: 0x106000df  beqz        $v1, . + 4 + (0xDF << 2)
    ctx->pc = 0x657090u;
    {
        const bool branch_taken_0x657090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x657094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657090u;
        // 0x657094: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657090) {
            ctx->pc = 0x657410u;
            goto label_657410;
        }
    }
    ctx->pc = 0x657098u;
    // 0x657098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65709c: 0x24a5a698  addiu       $a1, $a1, -0x5968
    ctx->pc = 0x65709cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944408));
    // 0x6570a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6570A0u;
    SET_GPR_U32(ctx, 31, 0x6570A8u);
    ctx->pc = 0x6570A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6570A0u;
    // 0x6570a4: 0x27a60094  addiu       $a2, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6570A0u, 0x6570A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6570A8u;
label_6570a8:
    // 0x6570a8: 0x544000da  bnel        $v0, $zero, . + 4 + (0xDA << 2)
    ctx->pc = 0x6570A8u;
    {
        const bool branch_taken_0x6570a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6570a8) {
            ctx->pc = 0x6570ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6570A8u;
            // 0x6570ac: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x657414u;
            goto label_657414;
        }
    }
    ctx->pc = 0x6570B0u;
    // 0x6570b0: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x6570b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6570b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6570b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6570b8: 0x106200d5  beq         $v1, $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x6570B8u;
    {
        const bool branch_taken_0x6570b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6570BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6570B8u;
        // 0x6570bc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6570b8) {
            ctx->pc = 0x657410u;
            goto label_657410;
        }
    }
    ctx->pc = 0x6570C0u;
    // 0x6570c0: 0x520200d4  beql        $s0, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x6570C0u;
    {
        const bool branch_taken_0x6570c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6570c0) {
            ctx->pc = 0x6570C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6570C0u;
            // 0x6570c4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x657414u;
            goto label_657414;
        }
    }
    ctx->pc = 0x6570C8u;
    // 0x6570c8: 0x6e000d1  bltz        $s7, . + 4 + (0xD1 << 2)
    ctx->pc = 0x6570C8u;
    {
        const bool branch_taken_0x6570c8 = (GPR_S32(ctx, 23) < 0);
        ctx->pc = 0x6570CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6570C8u;
        // 0x6570cc: 0x2ae2007e  slti        $v0, $s7, 0x7E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)126) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6570c8) {
            ctx->pc = 0x657410u;
            goto label_657410;
        }
    }
    ctx->pc = 0x6570D0u;
    // 0x6570d0: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x6570D0u;
    {
        const bool branch_taken_0x6570d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6570D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6570D0u;
        // 0x6570d4: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6570d0) {
            ctx->pc = 0x657410u;
            goto label_657410;
        }
    }
    ctx->pc = 0x6570D8u;
    // 0x6570d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6570d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6570dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6570dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6570e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6570e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6570e4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6570e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6570e8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6570e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6570ec: 0x24a5a6c0  addiu       $a1, $a1, -0x5940
    ctx->pc = 0x6570ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944448));
    // 0x6570f0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6570f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6570f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6570f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6570f8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x6570f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6570fc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6570fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x657100: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x657100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x657104: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x657104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x657108: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x657108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x65710c: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x65710cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    // 0x657110: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x657110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x657114: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x657114u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657118u;
    SET_GPR_U32(ctx, 31, 0x657120u);
    ctx->pc = 0x65711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657118u;
    // 0x65711c: 0x27ab0098  addiu       $t3, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657118u, 0x657120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657120u;
label_657120:
    // 0x657120: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x657120u;
    {
        const bool branch_taken_0x657120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x657124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657120u;
        // 0x657124: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657120) {
            ctx->pc = 0x657400u;
            goto label_657400;
        }
    }
    ctx->pc = 0x657128u;
    // 0x657128: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x657128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65712c: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x65712cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x657130: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x657130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x657134: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x657134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
    // 0x657138: 0x3c07008c  lui         $a3, 0x8C
    ctx->pc = 0x657138u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)140 << 16));
    // 0x65713c: 0x0  nop
    ctx->pc = 0x65713cu;
    // NOP
label_657140:
    // 0x657140: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x657140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x657144: 0x24e54d78  addiu       $a1, $a3, 0x4D78
    ctx->pc = 0x657144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 19832));
    // 0x657148: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65714c: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x65714cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x657150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657150u;
    SET_GPR_U32(ctx, 31, 0x657158u);
    ctx->pc = 0x657154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657150u;
    // 0x657154: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657150u, 0x657158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657158u;
label_657158:
    // 0x657158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x657158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65715c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x65715cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x657160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x657160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657164: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x657164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x657168: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x657168u;
    SET_GPR_U32(ctx, 31, 0x657170u);
    ctx->pc = 0x65716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657168u;
    // 0x65716c: 0xafa000a4  sw          $zero, 0xA4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x657168u, 0x657170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657170u;
label_657170:
    // 0x657170: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x657170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x657174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x657174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657178: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x657178u;
    SET_GPR_U32(ctx, 31, 0x657180u);
    ctx->pc = 0x65717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657178u;
    // 0x65717c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x657178u, 0x657180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657180u;
label_657180:
    // 0x657180: 0x1600009e  bnez        $s0, . + 4 + (0x9E << 2)
    ctx->pc = 0x657180u;
    {
        const bool branch_taken_0x657180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657180u;
        // 0x657184: 0x27b30060  addiu       $s3, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657180) {
            ctx->pc = 0x6573FCu;
            goto label_6573fc;
        }
    }
    ctx->pc = 0x657188u;
    // 0x657188: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x657188u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65718c: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x65718cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x657190: 0x27b40044  addiu       $s4, $sp, 0x44
    ctx->pc = 0x657190u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x657194: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x657194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657198: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x657198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65719c: 0x0  nop
    ctx->pc = 0x65719cu;
    // NOP
label_6571a0:
    // 0x6571a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6571a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6571a4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6571a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6571a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6571a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6571ac: 0xc1951a6  jal         func_654698
    ctx->pc = 0x6571ACu;
    SET_GPR_U32(ctx, 31, 0x6571B4u);
    ctx->pc = 0x6571B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6571ACu;
    // 0x6571b0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654698u, 0x6571ACu, 0x6571B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6571B4u;
label_6571b4:
    // 0x6571b4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6571b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6571b8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6571b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6571bc: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x6571bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6571c0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6571C0u;
    {
        const bool branch_taken_0x6571c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6571C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6571C0u;
        // 0x6571c4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6571c0) {
            ctx->pc = 0x6571A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6571a0;
        }
    }
    ctx->pc = 0x6571C8u;
    // 0x6571c8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x6571c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6571cc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x6571ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6571d0: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x6571d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6571d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6571D4u;
    {
        const bool branch_taken_0x6571d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6571D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6571D4u;
        // 0x6571d8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6571d4) {
            ctx->pc = 0x6571E8u;
            goto label_6571e8;
        }
    }
    ctx->pc = 0x6571DCu;
    // 0x6571dc: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x6571dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6571e0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6571e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6571e4: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x6571e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6571e8:
    // 0x6571e8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x6571e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6571ec: 0x12300014  beq         $s1, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6571ECu;
    {
        const bool branch_taken_0x6571ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x6571F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6571ECu;
        // 0x6571f0: 0x113080  sll         $a2, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6571ec) {
            ctx->pc = 0x657240u;
            goto label_657240;
        }
    }
    ctx->pc = 0x6571F4u;
    // 0x6571f4: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x6571f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x6571f8: 0x2661821  addu        $v1, $s3, $a2
    ctx->pc = 0x6571f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x6571fc: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x6571fcu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x657200: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x657200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x657204: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x657204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x657208: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x657208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x65720c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x65720cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x657210: 0xe43818  mult        $a3, $a3, $a0
    ctx->pc = 0x657210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x657214: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x657214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x657218: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x657218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x65721c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65721cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x657220: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x657220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x657224: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x657224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x657228: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x657228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x65722c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x65722cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x657230: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x657230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x657234: 0xafa700a0  sw          $a3, 0xA0($sp)
    ctx->pc = 0x657234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
    // 0x657238: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x657238u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x65723c: 0xafa500a4  sw          $a1, 0xA4($sp)
    ctx->pc = 0x65723cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 5));
label_657240:
    // 0x657240: 0x8fa90098  lw          $t1, 0x98($sp)
    ctx->pc = 0x657240u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x657244: 0x27c5a768  addiu       $a1, $fp, -0x5898
    ctx->pc = 0x657244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294944616));
    // 0x657248: 0x8fa600ac  lw          $a2, 0xAC($sp)
    ctx->pc = 0x657248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x65724c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x65724cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657254: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x657254u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657258: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x657258u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65725c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65725Cu;
    SET_GPR_U32(ctx, 31, 0x657264u);
    ctx->pc = 0x657260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65725Cu;
    // 0x657260: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65725Cu, 0x657264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657264u;
label_657264:
    // 0x657264: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x657264u;
    {
        const bool branch_taken_0x657264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x657268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657264u;
        // 0x657268: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657264) {
            ctx->pc = 0x657400u;
            goto label_657400;
        }
    }
    ctx->pc = 0x65726Cu;
    // 0x65726c: 0x16300008  bne         $s1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x65726Cu;
    {
        const bool branch_taken_0x65726c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x657270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65726Cu;
        // 0x657270: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65726c) {
            ctx->pc = 0x657290u;
            goto label_657290;
        }
    }
    ctx->pc = 0x657274u;
    // 0x657274: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x657274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x657278: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x657278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x65727c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x65727cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x657280: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x657280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x657284: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x657284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x657288: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x657288u;
    {
        const bool branch_taken_0x657288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657288u;
        // 0x65728c: 0x38520001  xori        $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x657288) {
            ctx->pc = 0x6572B0u;
            goto label_6572b0;
        }
    }
    ctx->pc = 0x657290u;
label_657290:
    // 0x657290: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x657290u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x657294: 0x152880  sll         $a1, $s5, 2
    ctx->pc = 0x657294u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x657298: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x657298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x65729c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x65729cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6572a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6572a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6572a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x6572a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6572a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6572a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6572ac: 0x2852fff0  slti        $s2, $v0, -0x10
    ctx->pc = 0x6572acu;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967280) ? 1 : 0);
label_6572b0:
    // 0x6572b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6572b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6572b4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x6572b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x6572b8: 0x8fa90098  lw          $t1, 0x98($sp)
    ctx->pc = 0x6572b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x6572bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6572bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6572c0: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x6572c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x6572c4: 0x2465a7e8  addiu       $a1, $v1, -0x5818
    ctx->pc = 0x6572c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944744));
    // 0x6572c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6572c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6572cc: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x6572ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x6572d0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x6572d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6572d4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x6572d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6572d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6572D8u;
    SET_GPR_U32(ctx, 31, 0x6572E0u);
    ctx->pc = 0x6572DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6572D8u;
    // 0x6572dc: 0x240b0002  addiu       $t3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6572D8u, 0x6572E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6572E0u;
label_6572e0:
    // 0x6572e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6572e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6572e4: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x6572E4u;
    {
        const bool branch_taken_0x6572e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6572E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6572E4u;
        // 0x6572e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6572e4) {
            ctx->pc = 0x6573FCu;
            goto label_6573fc;
        }
    }
    ctx->pc = 0x6572ECu;
    // 0x6572ec: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6572ECu;
    {
        const bool branch_taken_0x6572ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6572F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6572ECu;
        // 0x6572f0: 0x8fa700a8  lw          $a3, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6572ec) {
            ctx->pc = 0x657310u;
            goto label_657310;
        }
    }
    ctx->pc = 0x6572F4u;
    // 0x6572f4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x6572f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6572f8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x6572f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6572fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6572fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x657300: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x657300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x657304: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x657304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x657308: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x657308u;
    {
        const bool branch_taken_0x657308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657308u;
        // 0x65730c: 0x38490001  xori        $t1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x657308) {
            ctx->pc = 0x657330u;
            goto label_657330;
        }
    }
    ctx->pc = 0x657310u;
label_657310:
    // 0x657310: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x657310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x657314: 0x152880  sll         $a1, $s5, 2
    ctx->pc = 0x657314u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x657318: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x657318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x65731c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x65731cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x657320: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x657320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x657324: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x657324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x657328: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x657328u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x65732c: 0x2849fff7  slti        $t1, $v0, -0x9
    ctx->pc = 0x65732cu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967287) ? 1 : 0);
label_657330:
    // 0x657330: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x657330u;
    {
        const bool branch_taken_0x657330 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657330u;
        // 0x657334: 0x8fa600a0  lw          $a2, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657330) {
            ctx->pc = 0x6573FCu;
            goto label_6573fc;
        }
    }
    ctx->pc = 0x657338u;
    // 0x657338: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x657338u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65733c: 0x8fa700a4  lw          $a3, 0xA4($sp)
    ctx->pc = 0x65733cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x657340: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x657340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x657344: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x657344u;
    SET_GPR_U32(ctx, 31, 0x65734Cu);
    ctx->pc = 0x657348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657344u;
    // 0x657348: 0x8fa5009c  lw          $a1, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x657344u, 0x65734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65734Cu;
label_65734c:
    // 0x65734c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x65734cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657350: 0x1100ff7b  beqz        $t0, . + 4 + (-0x85 << 2)
    ctx->pc = 0x657350u;
    {
        const bool branch_taken_0x657350 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x657354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657350u;
        // 0x657354: 0x3c07008c  lui         $a3, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657350) {
            ctx->pc = 0x657140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_657140;
        }
    }
    ctx->pc = 0x657358u;
    // 0x657358: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x657358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65735c: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x65735cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x657360: 0x24479ed0  addiu       $a3, $v0, -0x6130
    ctx->pc = 0x657360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x657364: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x657364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x657368: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x657368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65736c: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x65736cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x657370: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x657370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x657374: 0x68e50017  ldl         $a1, 0x17($a3)
    ctx->pc = 0x657374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x657378: 0x6ce50010  ldr         $a1, 0x10($a3)
    ctx->pc = 0x657378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65737c: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x65737cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657380: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x657380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657384: 0xb3a4007f  sdl         $a0, 0x7F($sp)
    ctx->pc = 0x657384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657388: 0xb7a40078  sdr         $a0, 0x78($sp)
    ctx->pc = 0x657388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65738c: 0xb3a50087  sdl         $a1, 0x87($sp)
    ctx->pc = 0x65738cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657390: 0xb7a50080  sdr         $a1, 0x80($sp)
    ctx->pc = 0x657390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657394: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x657394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x657398: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x657398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x65739c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x65739cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x6573a0: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x6573a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x6573a4: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x6573a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x6573a8: 0x152880  sll         $a1, $s5, 2
    ctx->pc = 0x6573a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x6573ac: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x6573acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x6573b0: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x6573b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x6573b4: 0x24470020  addiu       $a3, $v0, 0x20
    ctx->pc = 0x6573b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x6573b8: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x6573b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x6573bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6573bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6573c0: 0x24c60030  addiu       $a2, $a2, 0x30
    ctx->pc = 0x6573c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x6573c4: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x6573c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x6573c8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x6573c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6573cc: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x6573ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x6573d0: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x6573d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x6573d4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6573d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6573d8: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x6573d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x6573dc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6573dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6573e0: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x6573e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
    // 0x6573e4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6573e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6573e8: 0xafa80088  sw          $t0, 0x88($sp)
    ctx->pc = 0x6573e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 8));
    // 0x6573ec: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6573ECu;
    SET_GPR_U32(ctx, 31, 0x6573F4u);
    ctx->pc = 0x6573F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6573ECu;
    // 0x6573f0: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6573ECu, 0x6573F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6573F4u;
label_6573f4:
    // 0x6573f4: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    ctx->pc = 0x6573F4u;
    {
        const bool branch_taken_0x6573f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6573F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6573F4u;
        // 0x6573f8: 0x3c07008c  lui         $a3, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6573f4) {
            ctx->pc = 0x657140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_657140;
        }
    }
    ctx->pc = 0x6573FCu;
label_6573fc:
    // 0x6573fc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6573fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_657400:
    // 0x657400: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x657400u;
    {
        const bool branch_taken_0x657400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x657404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657400u;
        // 0x657404: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657400) {
            ctx->pc = 0x657414u;
            goto label_657414;
        }
    }
    ctx->pc = 0x657408u;
    // 0x657408: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x657408u;
    SET_GPR_U32(ctx, 31, 0x657410u);
    ctx->pc = 0x65740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657408u;
    // 0x65740c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x657408u, 0x657410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657410u;
label_657410:
    // 0x657410: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x657410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_657414:
    // 0x657414: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x657414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x657418: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x657418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x65741c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x65741cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x657420: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x657420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x657424: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x657424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x657428: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x657428u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65742c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x65742cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x657430: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x657430u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x657434: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x657434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x657438: 0x3e00008  jr          $ra
    ctx->pc = 0x657438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657438u;
        // 0x65743c: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x657438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x657440u;
}
