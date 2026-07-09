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

// Function: FUN_0063fd48
// Address: 0x63fd48 - 0x63fea8
void FUN_0063fd48_0x63fd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063fd48_0x63fd48");
#endif

    switch (ctx->pc) {
        case 0x63fe50u: goto label_63fe50;
        case 0x63fe7cu: goto label_63fe7c;
        default: break;
    }

    ctx->pc = 0x63fd48u;

    // 0x63fd48: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x63fd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x63fd4c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x63fd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x63fd50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x63fd50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fd54: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x63fd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x63fd58: 0x111a02  srl         $v1, $s1, 8
    ctx->pc = 0x63fd58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
    // 0x63fd5c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x63fd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x63fd60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x63fd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63fd64: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x63fd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x63fd68: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x63fd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x63fd6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x63fd6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fd70: 0x2c620061  sltiu       $v0, $v1, 0x61
    ctx->pc = 0x63fd70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x63fd74: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63FD74u;
    {
        const bool branch_taken_0x63fd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD74u;
        // 0x63fd78: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd74) {
            ctx->pc = 0x63FD90u;
            goto label_63fd90;
        }
    }
    ctx->pc = 0x63FD7Cu;
    // 0x63fd7c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63fd80: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x63fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x63fd84: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x63fd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63fd88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63FD88u;
    {
        const bool branch_taken_0x63fd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD88u;
        // 0x63fd8c: 0x9050ff9f  lbu         $s0, -0x61($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967199)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd88) {
            ctx->pc = 0x63FDA0u;
            goto label_63fda0;
        }
    }
    ctx->pc = 0x63FD90u;
label_63fd90:
    // 0x63fd90: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63fd94: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x63fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x63fd98: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x63fd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63fd9c: 0x9050ffbf  lbu         $s0, -0x41($v0)
    ctx->pc = 0x63fd9cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967231)));
label_63fda0:
    // 0x63fda0: 0x6000038  bltz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x63FDA0u;
    {
        const bool branch_taken_0x63fda0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x63FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FDA0u;
        // 0x63fda4: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fda0) {
            ctx->pc = 0x63FE84u;
            goto label_63fe84;
        }
    }
    ctx->pc = 0x63FDA8u;
    // 0x63fda8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x63fda8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x63fdac: 0x8c659e28  lw          $a1, -0x61D8($v1)
    ctx->pc = 0x63fdacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942248)));
    // 0x63fdb0: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x63fdb0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x63fdb4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x63fdb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x63fdb8: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x63fdb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x63fdbc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x63fdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x63fdc0: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x63fdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x63fdc4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x63fdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63fdc8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x63fdc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x63fdcc: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x63fdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x63fdd0: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x63fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x63fdd4: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x63fdd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x63fdd8: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x63fdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x63fddc: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x63fddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x63fde0: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x63fde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x63fde4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x63fde4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x63fde8: 0xad280004  sw          $t0, 0x4($t1)
    ctx->pc = 0x63fde8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 8));
    // 0x63fdec: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x63fdecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x63fdf0: 0xad280008  sw          $t0, 0x8($t1)
    ctx->pc = 0x63fdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 8));
    // 0x63fdf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x63fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63fdf8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x63fdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x63fdfc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x63fdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63fe00: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x63fe00u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x63fe04: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x63fe04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63fe08: 0xffa30048  sd          $v1, 0x48($sp)
    ctx->pc = 0x63fe08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 3));
    // 0x63fe0c: 0x27ab000c  addiu       $t3, $sp, 0xC
    ctx->pc = 0x63fe0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x63fe10: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x63fe10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x63fe14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63fe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe18: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x63fe18u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x63fe1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x63fe1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe20: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x63fe20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x63fe24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x63fe24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe28: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x63fe28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x63fe2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63fe2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe30: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x63fe30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x63fe34: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x63fe34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63fe38: 0xafb20058  sw          $s2, 0x58($sp)
    ctx->pc = 0x63fe38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 18));
    // 0x63fe3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63fe3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe40: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x63fe40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x63fe44: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x63fe44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x63fe48: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x63FE48u;
    SET_GPR_U32(ctx, 31, 0x63FE50u);
    ctx->pc = 0x63FE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FE48u;
    // 0x63fe4c: 0xad6a0004  sw          $t2, 0x4($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x63FE48u, 0x63FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FE50u;
label_63fe50:
    // 0x63fe50: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63fe50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe54: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63fe54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63fe58: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x63FE58u;
    {
        const bool branch_taken_0x63fe58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63fe58) {
            ctx->pc = 0x63FE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63FE58u;
            // 0x63fe5c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63FE8Cu;
            goto label_63fe8c;
        }
    }
    ctx->pc = 0x63FE60u;
    // 0x63fe60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x63fe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x63fe64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe68: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x63fe68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe6c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x63fe6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe70: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x63fe70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x63fe74: 0xc18f5ce  jal         func_63D738
    ctx->pc = 0x63FE74u;
    SET_GPR_U32(ctx, 31, 0x63FE7Cu);
    ctx->pc = 0x63FE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FE74u;
    // 0x63fe78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D738u, 0x63FE74u, 0x63FE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FE7Cu;
label_63fe7c:
    // 0x63fe7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63FE7Cu;
    {
        const bool branch_taken_0x63fe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FE7Cu;
        // 0x63fe80: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fe7c) {
            ctx->pc = 0x63FE88u;
            goto label_63fe88;
        }
    }
    ctx->pc = 0x63FE84u;
label_63fe84:
    // 0x63fe84: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x63fe84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_63fe88:
    // 0x63fe88: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x63fe88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_63fe8c:
    // 0x63fe8c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63fe8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fe90: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x63fe90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63fe94: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x63fe94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x63fe98: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x63fe98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63fe9c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x63fe9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63fea0: 0x3e00008  jr          $ra
    ctx->pc = 0x63FEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FEA0u;
        // 0x63fea4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63FEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63FEA8u;
}
