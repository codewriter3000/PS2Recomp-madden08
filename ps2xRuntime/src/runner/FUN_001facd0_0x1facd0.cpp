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

// Function: FUN_001facd0
// Address: 0x1facd0 - 0x1fb0d8
void FUN_001facd0_0x1facd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001facd0_0x1facd0");
#endif

    switch (ctx->pc) {
        case 0x1fad1cu: goto label_1fad1c;
        case 0x1fad34u: goto label_1fad34;
        case 0x1fad7cu: goto label_1fad7c;
        case 0x1fad98u: goto label_1fad98;
        case 0x1fadb8u: goto label_1fadb8;
        case 0x1fadd0u: goto label_1fadd0;
        case 0x1fadf0u: goto label_1fadf0;
        case 0x1fae08u: goto label_1fae08;
        case 0x1fae2cu: goto label_1fae2c;
        case 0x1fae4cu: goto label_1fae4c;
        case 0x1fae98u: goto label_1fae98;
        case 0x1faea8u: goto label_1faea8;
        case 0x1faeccu: goto label_1faecc;
        case 0x1faee8u: goto label_1faee8;
        case 0x1faf00u: goto label_1faf00;
        case 0x1faf0cu: goto label_1faf0c;
        case 0x1faf24u: goto label_1faf24;
        case 0x1faf40u: goto label_1faf40;
        case 0x1faf54u: goto label_1faf54;
        case 0x1faf6cu: goto label_1faf6c;
        case 0x1faf84u: goto label_1faf84;
        case 0x1faf9cu: goto label_1faf9c;
        case 0x1fafe4u: goto label_1fafe4;
        case 0x1faffcu: goto label_1faffc;
        case 0x1fb008u: goto label_1fb008;
        case 0x1fb058u: goto label_1fb058;
        case 0x1fb070u: goto label_1fb070;
        case 0x1fb088u: goto label_1fb088;
        case 0x1fb0a0u: goto label_1fb0a0;
        default: break;
    }

    ctx->pc = 0x1facd0u;

    // 0x1facd0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1facd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1facd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1facd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1facd8: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1facd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1facdc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1facdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1face0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1face0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1face4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1face4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1face8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1face8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1facec: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1facecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1facf0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1facf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1facf4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1facf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1facf8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1facf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1facfc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1facfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1fad00: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1fad00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1fad04: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1fad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1fad08: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1fad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1fad0c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1fad0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1fad10: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fad10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fad14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FAD14u;
    SET_GPR_U32(ctx, 31, 0x1FAD1Cu);
    ctx->pc = 0x1FAD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAD14u;
    // 0x1fad18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FAD14u, 0x1FAD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD1Cu;
label_1fad1c:
    // 0x1fad1c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1fad1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fad20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fad20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fad24: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1fad24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fad28: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1fad28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1fad2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1FAD2Cu;
    SET_GPR_U32(ctx, 31, 0x1FAD34u);
    ctx->pc = 0x1FAD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAD2Cu;
    // 0x1fad30: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1FAD2Cu, 0x1FAD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD34u;
label_1fad34:
    // 0x1fad34: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1fad34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1fad38: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1fad38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1fad3c: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x1fad3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x1fad40: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1fad40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x1fad44: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x1fad44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x1fad48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fad48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fad4c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1fad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1fad50: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fad50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fad54: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1fad54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x1fad58: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1fad58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1fad5c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1fad5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1fad60: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1fad60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1fad64: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1fad64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1fad68: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1fad68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1fad6c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1fad6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1fad70: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1fad70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1fad74: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FAD74u;
    SET_GPR_U32(ctx, 31, 0x1FAD7Cu);
    ctx->pc = 0x1FAD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAD74u;
    // 0x1fad78: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FAD74u, 0x1FAD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD7Cu;
label_1fad7c:
    // 0x1fad7c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FAD7Cu;
    {
        const bool branch_taken_0x1fad7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAD7Cu;
        // 0x1fad80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fad7c) {
            ctx->pc = 0x1FAD9Cu;
            goto label_1fad9c;
        }
    }
    ctx->pc = 0x1FAD84u;
    // 0x1fad84: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x1fad84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x1fad88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fad88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fad8c: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1fad8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1fad90: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1FAD90u;
    SET_GPR_U32(ctx, 31, 0x1FAD98u);
    ctx->pc = 0x1FAD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAD90u;
    // 0x1fad94: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1FAD90u, 0x1FAD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAD98u;
label_1fad98:
    // 0x1fad98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fad98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fad9c:
    // 0x1fad9c: 0x1620009d  bnez        $s1, . + 4 + (0x9D << 2)
    ctx->pc = 0x1FAD9Cu;
    {
        const bool branch_taken_0x1fad9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAD9Cu;
        // 0x1fada0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fad9c) {
            ctx->pc = 0x1FB014u;
            goto label_1fb014;
        }
    }
    ctx->pc = 0x1FADA4u;
    // 0x1fada4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fada4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fada8: 0x24a52b18  addiu       $a1, $a1, 0x2B18
    ctx->pc = 0x1fada8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11032));
    // 0x1fadac: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1fadacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fadb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FADB0u;
    SET_GPR_U32(ctx, 31, 0x1FADB8u);
    ctx->pc = 0x1FADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FADB0u;
    // 0x1fadb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FADB0u, 0x1FADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FADB8u;
label_1fadb8:
    // 0x1fadb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fadb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fadbc: 0x16200095  bnez        $s1, . + 4 + (0x95 << 2)
    ctx->pc = 0x1FADBCu;
    {
        const bool branch_taken_0x1fadbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FADBCu;
        // 0x1fadc0: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fadbc) {
            ctx->pc = 0x1FB014u;
            goto label_1fb014;
        }
    }
    ctx->pc = 0x1FADC4u;
    // 0x1fadc4: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1fadc4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1fadc8: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1fadc8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1fadcc: 0x0  nop
    ctx->pc = 0x1fadccu;
    // NOP
label_1fadd0:
    // 0x1fadd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fadd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fadd4: 0x24452b90  addiu       $a1, $v0, 0x2B90
    ctx->pc = 0x1fadd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11152));
    // 0x1fadd8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1fadd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faddc: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1faddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1fade0: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x1fade0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1fade4: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x1fade4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1fade8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FADE8u;
    SET_GPR_U32(ctx, 31, 0x1FADF0u);
    ctx->pc = 0x1FADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FADE8u;
    // 0x1fadec: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FADE8u, 0x1FADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FADF0u;
label_1fadf0:
    // 0x1fadf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fadf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fadf4: 0x16200087  bnez        $s1, . + 4 + (0x87 << 2)
    ctx->pc = 0x1FADF4u;
    {
        const bool branch_taken_0x1fadf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fadf4) {
            ctx->pc = 0x1FB014u;
            goto label_1fb014;
        }
    }
    ctx->pc = 0x1FADFCu;
    // 0x1fadfc: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1fadfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1fae00: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x1FAE00u;
    SET_GPR_U32(ctx, 31, 0x1FAE08u);
    ctx->pc = 0x1FAE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAE00u;
    // 0x1fae04: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x1FAE00u, 0x1FAE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE08u;
label_1fae08:
    // 0x1fae08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fae08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae0c: 0x16200081  bnez        $s1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1FAE0Cu;
    {
        const bool branch_taken_0x1fae0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE0Cu;
        // 0x1fae10: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae0c) {
            ctx->pc = 0x1FB014u;
            goto label_1fb014;
        }
    }
    ctx->pc = 0x1FAE14u;
    // 0x1fae14: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1fae14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fae18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fae18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae1c: 0x24452c00  addiu       $a1, $v0, 0x2C00
    ctx->pc = 0x1fae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11264));
    // 0x1fae20: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1fae20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1fae24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAE24u;
    SET_GPR_U32(ctx, 31, 0x1FAE2Cu);
    ctx->pc = 0x1FAE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAE24u;
    // 0x1fae28: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAE24u, 0x1FAE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE2Cu;
label_1fae2c:
    // 0x1fae2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fae2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae30: 0x16200078  bnez        $s1, . + 4 + (0x78 << 2)
    ctx->pc = 0x1FAE30u;
    {
        const bool branch_taken_0x1fae30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE30u;
        // 0x1fae34: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae30) {
            ctx->pc = 0x1FB014u;
            goto label_1fb014;
        }
    }
    ctx->pc = 0x1FAE38u;
    // 0x1fae38: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1fae38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fae3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fae3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae40: 0x24452c48  addiu       $a1, $v0, 0x2C48
    ctx->pc = 0x1fae40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11336));
    // 0x1fae44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAE44u;
    SET_GPR_U32(ctx, 31, 0x1FAE4Cu);
    ctx->pc = 0x1FAE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAE44u;
    // 0x1fae48: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAE44u, 0x1FAE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE4Cu;
label_1fae4c:
    // 0x1fae4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fae4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae50: 0x16200070  bnez        $s1, . + 4 + (0x70 << 2)
    ctx->pc = 0x1FAE50u;
    {
        const bool branch_taken_0x1fae50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE50u;
        // 0x1fae54: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae50) {
            ctx->pc = 0x1FB014u;
            goto label_1fb014;
        }
    }
    ctx->pc = 0x1FAE58u;
    // 0x1fae58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAE58u;
    {
        const bool branch_taken_0x1fae58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE58u;
        // 0x1fae5c: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae58) {
            ctx->pc = 0x1FAE68u;
            goto label_1fae68;
        }
    }
    ctx->pc = 0x1FAE60u;
    // 0x1fae60: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1FAE60u;
    {
        const bool branch_taken_0x1fae60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fae60) {
            ctx->pc = 0x1FB00Cu;
            goto label_1fb00c;
        }
    }
    ctx->pc = 0x1FAE68u;
label_1fae68:
    // 0x1fae68: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1fae68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fae6c: 0x18800067  blez        $a0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1FAE6Cu;
    {
        const bool branch_taken_0x1fae6c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x1FAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE6Cu;
        // 0x1fae70: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae6c) {
            ctx->pc = 0x1FB00Cu;
            goto label_1fb00c;
        }
    }
    ctx->pc = 0x1FAE74u;
    // 0x1fae74: 0x2c420056  sltiu       $v0, $v0, 0x56
    ctx->pc = 0x1fae74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)86) ? 1 : 0);
    // 0x1fae78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FAE78u;
    {
        const bool branch_taken_0x1fae78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE78u;
        // 0x1fae7c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae78) {
            ctx->pc = 0x1FAE90u;
            goto label_1fae90;
        }
    }
    ctx->pc = 0x1FAE80u;
    // 0x1fae80: 0x151842  srl         $v1, $s5, 1
    ctx->pc = 0x1fae80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 21), 1));
    // 0x1fae84: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1fae84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fae88: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1FAE88u;
    {
        const bool branch_taken_0x1fae88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fae88) {
            ctx->pc = 0x1FB00Cu;
            goto label_1fb00c;
        }
    }
    ctx->pc = 0x1FAE90u;
label_1fae90:
    // 0x1fae90: 0xc07bb08  jal         func_1EEC20
    ctx->pc = 0x1FAE90u;
    SET_GPR_U32(ctx, 31, 0x1FAE98u);
    ctx->pc = 0x1EEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEC20u, 0x1FAE90u, 0x1FAE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE98u;
label_1fae98:
    // 0x1fae98: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1fae98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1fae9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fae9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faea0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1FAEA0u;
    SET_GPR_U32(ctx, 31, 0x1FAEA8u);
    ctx->pc = 0x1FAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAEA0u;
    // 0x1faea4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1FAEA0u, 0x1FAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAEA8u;
label_1faea8:
    // 0x1faea8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1faea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faeac: 0x16200059  bnez        $s1, . + 4 + (0x59 << 2)
    ctx->pc = 0x1FAEACu;
    {
        const bool branch_taken_0x1faeac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAEACu;
        // 0x1faeb0: 0x8fa60050  lw          $a2, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faeac) {
            ctx->pc = 0x1FB014u;
            goto label_1fb014;
        }
    }
    ctx->pc = 0x1FAEB4u;
    // 0x1faeb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1faeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faeb8: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x1faeb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1faebc: 0x27c52c80  addiu       $a1, $fp, 0x2C80
    ctx->pc = 0x1faebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 11392));
    // 0x1faec0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1faec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAEC4u;
    SET_GPR_U32(ctx, 31, 0x1FAECCu);
    ctx->pc = 0x1FAEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAEC4u;
    // 0x1faec8: 0x3c130013  lui         $s3, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAEC4u, 0x1FAECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAECCu;
label_1faecc:
    // 0x1faecc: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1faeccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1faed0: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1faed0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1faed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1faed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faed8: 0x24452cc8  addiu       $a1, $v0, 0x2CC8
    ctx->pc = 0x1faed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
    // 0x1faedc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1faedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAEE0u;
    SET_GPR_U32(ctx, 31, 0x1FAEE8u);
    ctx->pc = 0x1FAEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAEE0u;
    // 0x1faee4: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAEE0u, 0x1FAEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAEE8u;
label_1faee8:
    // 0x1faee8: 0x27b40054  addiu       $s4, $sp, 0x54
    ctx->pc = 0x1faee8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1faeec: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FAEECu;
    {
        const bool branch_taken_0x1faeec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAEECu;
        // 0x1faef0: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faeec) {
            ctx->pc = 0x1FAF2Cu;
            goto label_1faf2c;
        }
    }
    ctx->pc = 0x1FAEF4u;
    // 0x1faef4: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x1faef4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x1faef8: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1faef8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
    // 0x1faefc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1faefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1faf00:
    // 0x1faf00: 0x26255d50  addiu       $a1, $s1, 0x5D50
    ctx->pc = 0x1faf00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 23888));
    // 0x1faf04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAF04u;
    SET_GPR_U32(ctx, 31, 0x1FAF0Cu);
    ctx->pc = 0x1FAF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF04u;
    // 0x1faf08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAF04u, 0x1FAF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF0Cu;
label_1faf0c:
    // 0x1faf0c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FAF0Cu;
    {
        const bool branch_taken_0x1faf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAF0Cu;
        // 0x1faf10: 0x8fa60050  lw          $a2, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faf0c) {
            ctx->pc = 0x1FAF2Cu;
            goto label_1faf2c;
        }
    }
    ctx->pc = 0x1FAF14u;
    // 0x1faf14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1faf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf18: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x1faf18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1faf1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAF1Cu;
    SET_GPR_U32(ctx, 31, 0x1FAF24u);
    ctx->pc = 0x1FAF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF1Cu;
    // 0x1faf20: 0x26052d18  addiu       $a1, $s0, 0x2D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 11544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAF1Cu, 0x1FAF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF24u;
label_1faf24:
    // 0x1faf24: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1FAF24u;
    {
        const bool branch_taken_0x1faf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAF24u;
        // 0x1faf28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faf24) {
            ctx->pc = 0x1FAF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1faf00;
        }
    }
    ctx->pc = 0x1FAF2Cu;
label_1faf2c:
    // 0x1faf2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1faf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1faf30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAF30u;
    {
        const bool branch_taken_0x1faf30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAF30u;
        // 0x1faf34: 0x8fa70050  lw          $a3, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faf30) {
            ctx->pc = 0x1FAF44u;
            goto label_1faf44;
        }
    }
    ctx->pc = 0x1FAF38u;
    // 0x1faf38: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FAF38u;
    SET_GPR_U32(ctx, 31, 0x1FAF40u);
    ctx->pc = 0x1FAF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF38u;
    // 0x1faf3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FAF38u, 0x1FAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF40u;
label_1faf40:
    // 0x1faf40: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x1faf40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1faf44:
    // 0x1faf44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1faf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf48: 0x26652d38  addiu       $a1, $s3, 0x2D38
    ctx->pc = 0x1faf48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 11576));
    // 0x1faf4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAF4Cu;
    SET_GPR_U32(ctx, 31, 0x1FAF54u);
    ctx->pc = 0x1FAF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF4Cu;
    // 0x1faf50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAF4Cu, 0x1FAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF54u;
label_1faf54:
    // 0x1faf54: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x1faf54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1faf58: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FAF58u;
    {
        const bool branch_taken_0x1faf58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAF58u;
        // 0x1faf5c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faf58) {
            ctx->pc = 0x1FAFA0u;
            goto label_1fafa0;
        }
    }
    ctx->pc = 0x1FAF60u;
    // 0x1faf60: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1faf60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf64: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1FAF64u;
    SET_GPR_U32(ctx, 31, 0x1FAF6Cu);
    ctx->pc = 0x1FAF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF64u;
    // 0x1faf68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1FAF64u, 0x1FAF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF6Cu;
label_1faf6c:
    // 0x1faf6c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1faf6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf70: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x1faf70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1faf74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1faf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf78: 0x26e52d68  addiu       $a1, $s7, 0x2D68
    ctx->pc = 0x1faf78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 11624));
    // 0x1faf7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FAF7Cu;
    SET_GPR_U32(ctx, 31, 0x1FAF84u);
    ctx->pc = 0x1FAF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF7Cu;
    // 0x1faf80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FAF7Cu, 0x1FAF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF84u;
label_1faf84:
    // 0x1faf84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1faf84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faf88: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FAF88u;
    {
        const bool branch_taken_0x1faf88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAF88u;
        // 0x1faf8c: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faf88) {
            ctx->pc = 0x1FAFA0u;
            goto label_1fafa0;
        }
    }
    ctx->pc = 0x1FAF90u;
    // 0x1faf90: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1faf90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1faf94: 0xc07ef80  jal         func_1FBE00
    ctx->pc = 0x1FAF94u;
    SET_GPR_U32(ctx, 31, 0x1FAF9Cu);
    ctx->pc = 0x1FAF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAF94u;
    // 0x1faf98: 0x8fa60054  lw          $a2, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBE00u, 0x1FAF94u, 0x1FAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAF9Cu;
label_1faf9c:
    // 0x1faf9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1faf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fafa0:
    // 0x1fafa0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FAFA0u;
    {
        const bool branch_taken_0x1fafa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFA0u;
        // 0x1fafa4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafa0) {
            ctx->pc = 0x1FAFC4u;
            goto label_1fafc4;
        }
    }
    ctx->pc = 0x1FAFA8u;
    // 0x1fafa8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fafa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fafac: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FAFACu;
    {
        const bool branch_taken_0x1fafac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFACu;
        // 0x1fafb0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafac) {
            ctx->pc = 0x1FAFC4u;
            goto label_1fafc4;
        }
    }
    ctx->pc = 0x1FAFB4u;
    // 0x1fafb4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAFB4u;
    {
        const bool branch_taken_0x1fafb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFB4u;
        // 0x1fafb8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafb4) {
            ctx->pc = 0x1FAFC4u;
            goto label_1fafc4;
        }
    }
    ctx->pc = 0x1FAFBCu;
    // 0x1fafbc: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAFBCu;
    {
        const bool branch_taken_0x1fafbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FAFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFBCu;
        // 0x1fafc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafbc) {
            ctx->pc = 0x1FAFCCu;
            goto label_1fafcc;
        }
    }
    ctx->pc = 0x1FAFC4u;
label_1fafc4:
    // 0x1fafc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fafc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fafc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fafc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fafcc:
    // 0x1fafcc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FAFCCu;
    {
        const bool branch_taken_0x1fafcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFCCu;
        // 0x1fafd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafcc) {
            ctx->pc = 0x1FAFECu;
            goto label_1fafec;
        }
    }
    ctx->pc = 0x1FAFD4u;
    // 0x1fafd4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FAFD4u;
    {
        const bool branch_taken_0x1fafd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFD4u;
        // 0x1fafd8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafd4) {
            ctx->pc = 0x1FB000u;
            goto label_1fb000;
        }
    }
    ctx->pc = 0x1FAFDCu;
    // 0x1fafdc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FAFDCu;
    SET_GPR_U32(ctx, 31, 0x1FAFE4u);
    ctx->pc = 0x1FAFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAFDCu;
    // 0x1fafe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FAFDCu, 0x1FAFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFE4u;
label_1fafe4:
    // 0x1fafe4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FAFE4u;
    {
        const bool branch_taken_0x1fafe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFE4u;
        // 0x1fafe8: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafe4) {
            ctx->pc = 0x1FB000u;
            goto label_1fb000;
        }
    }
    ctx->pc = 0x1FAFECu;
label_1fafec:
    // 0x1fafec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FAFECu;
    {
        const bool branch_taken_0x1fafec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAFECu;
        // 0x1faff0: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fafec) {
            ctx->pc = 0x1FB000u;
            goto label_1fb000;
        }
    }
    ctx->pc = 0x1FAFF4u;
    // 0x1faff4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FAFF4u;
    SET_GPR_U32(ctx, 31, 0x1FAFFCu);
    ctx->pc = 0x1FAFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAFF4u;
    // 0x1faff8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FAFF4u, 0x1FAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAFFCu;
label_1faffc:
    // 0x1faffc: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x1faffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1fb000:
    // 0x1fb000: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1FB000u;
    SET_GPR_U32(ctx, 31, 0x1FB008u);
    ctx->pc = 0x1FB004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB000u;
    // 0x1fb004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1FB000u, 0x1FB008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB008u;
label_1fb008:
    // 0x1fb008: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fb008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb00c:
    // 0x1fb00c: 0x1220ff70  beqz        $s1, . + 4 + (-0x90 << 2)
    ctx->pc = 0x1FB00Cu;
    {
        const bool branch_taken_0x1fb00c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB00Cu;
        // 0x1fb010: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb00c) {
            ctx->pc = 0x1FADD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fadd0;
        }
    }
    ctx->pc = 0x1FB014u;
label_1fb014:
    // 0x1fb014: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB014u;
    {
        const bool branch_taken_0x1fb014 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB014u;
        // 0x1fb018: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb014) {
            ctx->pc = 0x1FB038u;
            goto label_1fb038;
        }
    }
    ctx->pc = 0x1FB01Cu;
    // 0x1fb01c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1fb01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1fb020: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB020u;
    {
        const bool branch_taken_0x1fb020 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB020u;
        // 0x1fb024: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb020) {
            ctx->pc = 0x1FB038u;
            goto label_1fb038;
        }
    }
    ctx->pc = 0x1FB028u;
    // 0x1fb028: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB028u;
    {
        const bool branch_taken_0x1fb028 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB028u;
        // 0x1fb02c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb028) {
            ctx->pc = 0x1FB038u;
            goto label_1fb038;
        }
    }
    ctx->pc = 0x1FB030u;
    // 0x1fb030: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FB030u;
    {
        const bool branch_taken_0x1fb030 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB030u;
        // 0x1fb034: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb030) {
            ctx->pc = 0x1FB040u;
            goto label_1fb040;
        }
    }
    ctx->pc = 0x1FB038u;
label_1fb038:
    // 0x1fb038: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fb038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fb03c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fb03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb040:
    // 0x1fb040: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB040u;
    {
        const bool branch_taken_0x1fb040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB040u;
        // 0x1fb044: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb040) {
            ctx->pc = 0x1FB060u;
            goto label_1fb060;
        }
    }
    ctx->pc = 0x1FB048u;
    // 0x1fb048: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FB048u;
    {
        const bool branch_taken_0x1fb048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB048u;
        // 0x1fb04c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb048) {
            ctx->pc = 0x1FB070u;
            goto label_1fb070;
        }
    }
    ctx->pc = 0x1FB050u;
    // 0x1fb050: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB050u;
    SET_GPR_U32(ctx, 31, 0x1FB058u);
    ctx->pc = 0x1FB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB050u;
    // 0x1fb054: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB050u, 0x1FB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB058u;
label_1fb058:
    // 0x1fb058: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FB058u;
    {
        const bool branch_taken_0x1fb058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB058u;
        // 0x1fb05c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb058) {
            ctx->pc = 0x1FB070u;
            goto label_1fb070;
        }
    }
    ctx->pc = 0x1FB060u;
label_1fb060:
    // 0x1fb060: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB060u;
    {
        const bool branch_taken_0x1fb060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB060u;
        // 0x1fb064: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb060) {
            ctx->pc = 0x1FB074u;
            goto label_1fb074;
        }
    }
    ctx->pc = 0x1FB068u;
    // 0x1fb068: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1FB068u;
    SET_GPR_U32(ctx, 31, 0x1FB070u);
    ctx->pc = 0x1FB06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB068u;
    // 0x1fb06c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1FB068u, 0x1FB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB070u;
label_1fb070:
    // 0x1fb070: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1fb070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1fb074:
    // 0x1fb074: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1FB074u;
    {
        const bool branch_taken_0x1fb074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB074u;
        // 0x1fb078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb074) {
            ctx->pc = 0x1FB0A4u;
            goto label_1fb0a4;
        }
    }
    ctx->pc = 0x1FB07Cu;
    // 0x1fb07c: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x1fb07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x1fb080: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1FB080u;
    SET_GPR_U32(ctx, 31, 0x1FB088u);
    ctx->pc = 0x1FB084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB080u;
    // 0x1fb084: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1FB080u, 0x1FB088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB088u;
label_1fb088:
    // 0x1fb088: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB088u;
    {
        const bool branch_taken_0x1fb088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB088u;
        // 0x1fb08c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb088) {
            ctx->pc = 0x1FB0A8u;
            goto label_1fb0a8;
        }
    }
    ctx->pc = 0x1FB090u;
    // 0x1fb090: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x1fb090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x1fb094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb098: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1FB098u;
    SET_GPR_U32(ctx, 31, 0x1FB0A0u);
    ctx->pc = 0x1FB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB098u;
    // 0x1fb09c: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1FB098u, 0x1FB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB0A0u;
label_1fb0a0:
    // 0x1fb0a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fb0a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb0a4:
    // 0x1fb0a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fb0a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fb0a8:
    // 0x1fb0a8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1fb0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1fb0ac: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1fb0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1fb0b0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1fb0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1fb0b4: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1fb0b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fb0b8: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1fb0b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fb0bc: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1fb0bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fb0c0: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1fb0c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fb0c4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1fb0c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fb0c8: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1fb0c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fb0cc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fb0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fb0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB0D0u;
        // 0x1fb0d4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB0D8u;
}
