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

// Function: sub_006400A8
// Address: 0x6400a8 - 0x640208
void sub_006400A8_0x6400a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006400A8_0x6400a8");
#endif

    switch (ctx->pc) {
        case 0x6401a0u: goto label_6401a0;
        default: break;
    }

    ctx->pc = 0x6400a8u;

    // 0x6400a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6400a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6400ac: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x6400acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6400b0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6400b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6400b4: 0xa1202  srl         $v0, $t2, 8
    ctx->pc = 0x6400b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), 8));
    // 0x6400b8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6400b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6400bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6400bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6400c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6400c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6400c4: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x6400c4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6400c8: 0x2c620061  sltiu       $v0, $v1, 0x61
    ctx->pc = 0x6400c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x6400cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6400CCu;
    {
        const bool branch_taken_0x6400cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6400D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6400CCu;
        // 0x6400d0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6400cc) {
            ctx->pc = 0x6400E8u;
            goto label_6400e8;
        }
    }
    ctx->pc = 0x6400D4u;
    // 0x6400d4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6400d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6400d8: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x6400d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x6400dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6400dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6400e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6400E0u;
    {
        const bool branch_taken_0x6400e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6400E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6400E0u;
        // 0x6400e4: 0x9042ff9f  lbu         $v0, -0x61($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967199)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6400e0) {
            ctx->pc = 0x6400F8u;
            goto label_6400f8;
        }
    }
    ctx->pc = 0x6400E8u;
label_6400e8:
    // 0x6400e8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6400e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6400ec: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x6400ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x6400f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6400f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6400f4: 0x9042ffbf  lbu         $v0, -0x41($v0)
    ctx->pc = 0x6400f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967231)));
label_6400f8:
    // 0x6400f8: 0x440003c  bltz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6400F8u;
    {
        const bool branch_taken_0x6400f8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6400FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6400F8u;
        // 0x6400fc: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6400f8) {
            ctx->pc = 0x6401ECu;
            goto label_6401ec;
        }
    }
    ctx->pc = 0x640100u;
    // 0x640100: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x640100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x640104: 0x8c659e28  lw          $a1, -0x61D8($v1)
    ctx->pc = 0x640104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942248)));
    // 0x640108: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x640108u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x64010c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x64010cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x640110: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x640110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x640114: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x640114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x640118: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x640118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x64011c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x64011cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x640120: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x640120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x640124: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x640124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x640128: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x640128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x64012c: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x64012cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x640130: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x640130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x640134: 0x9183c  dsll32      $v1, $t1, 0
    ctx->pc = 0x640134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 0));
    // 0x640138: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x640138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x64013c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x64013cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x640140: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x640140u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
    // 0x640144: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x640144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x640148: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x640148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x64014c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x64014cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x640150: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x640150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x640154: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x640154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x640158: 0xace40020  sw          $a0, 0x20($a3)
    ctx->pc = 0x640158u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 4));
    // 0x64015c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x64015cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x640160: 0xffa30048  sd          $v1, 0x48($sp)
    ctx->pc = 0x640160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 3));
    // 0x640164: 0x27ab000c  addiu       $t3, $sp, 0xC
    ctx->pc = 0x640164u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x640168: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x640168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x64016c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64016cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640170: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x640170u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x640174: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x640174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640178: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x640178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x64017c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64017cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640180: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x640180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x640184: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x640184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x640188: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x640188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x64018c: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x64018cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x640190: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x640190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x640194: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x640194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x640198: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x640198u;
    SET_GPR_U32(ctx, 31, 0x6401A0u);
    ctx->pc = 0x64019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640198u;
    // 0x64019c: 0xad6a0004  sw          $t2, 0x4($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x640198u, 0x6401A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6401A0u;
label_6401a0:
    // 0x6401a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6401a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6401a4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6401A4u;
    {
        const bool branch_taken_0x6401a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6401A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6401A4u;
        // 0x6401a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6401a4) {
            ctx->pc = 0x6401C8u;
            goto label_6401c8;
        }
    }
    ctx->pc = 0x6401ACu;
    // 0x6401ac: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6401acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6401b0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6401B0u;
    {
        const bool branch_taken_0x6401b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6401B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6401B0u;
        // 0x6401b4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6401b0) {
            ctx->pc = 0x6401C8u;
            goto label_6401c8;
        }
    }
    ctx->pc = 0x6401B8u;
    // 0x6401b8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6401B8u;
    {
        const bool branch_taken_0x6401b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6401BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6401B8u;
        // 0x6401bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6401b8) {
            ctx->pc = 0x6401C8u;
            goto label_6401c8;
        }
    }
    ctx->pc = 0x6401C0u;
    // 0x6401c0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6401C0u;
    {
        const bool branch_taken_0x6401c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6401C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6401C0u;
        // 0x6401c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6401c0) {
            ctx->pc = 0x6401D0u;
            goto label_6401d0;
        }
    }
    ctx->pc = 0x6401C8u;
label_6401c8:
    // 0x6401c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6401c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6401cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6401ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6401d0:
    // 0x6401d0: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6401D0u;
    {
        const bool branch_taken_0x6401d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6401d0) {
            ctx->pc = 0x6401D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6401D0u;
            // 0x6401d4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6401F4u;
            goto label_6401f4;
        }
    }
    ctx->pc = 0x6401D8u;
    // 0x6401d8: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6401D8u;
    {
        const bool branch_taken_0x6401d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6401d8) {
            ctx->pc = 0x6401DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6401D8u;
            // 0x6401dc: 0x24030084  addiu       $v1, $zero, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6401F0u;
            goto label_6401f0;
        }
    }
    ctx->pc = 0x6401E0u;
    // 0x6401e0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6401e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6401e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6401E4u;
    {
        const bool branch_taken_0x6401e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6401E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6401E4u;
        // 0x6401e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6401e4) {
            ctx->pc = 0x6401F0u;
            goto label_6401f0;
        }
    }
    ctx->pc = 0x6401ECu;
label_6401ec:
    // 0x6401ec: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x6401ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_6401f0:
    // 0x6401f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6401f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6401f4:
    // 0x6401f4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6401f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6401f8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6401f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6401fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6401FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6401FCu;
        // 0x640200: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6401FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x640204u;
    // 0x640204: 0x0  nop
    ctx->pc = 0x640204u;
    // NOP
}
