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

// Function: FUN_006a68e8
// Address: 0x6a68e8 - 0x6a6b00
void FUN_006a68e8_0x6a68e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a68e8_0x6a68e8");
#endif

    switch (ctx->pc) {
        case 0x6a6940u: goto label_6a6940;
        case 0x6a69fcu: goto label_6a69fc;
        case 0x6a6a48u: goto label_6a6a48;
        case 0x6a6a68u: goto label_6a6a68;
        default: break;
    }

    ctx->pc = 0x6a68e8u;

    // 0x6a68e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6a68e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6a68ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a68f0: 0x8c422980  lw          $v0, 0x2980($v0)
    ctx->pc = 0x6a68f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912980u));
    // 0x6a68f4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6a68f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6a68f8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6a68f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6a68fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a68fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6900: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6a6900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6a6904: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6a6904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6908: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6a6908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a690c: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x6A690Cu;
    {
        const bool branch_taken_0x6a690c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A690Cu;
        // 0x6a6910: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a690c) {
            ctx->pc = 0x6A6ABCu;
            goto label_6a6abc;
        }
    }
    ctx->pc = 0x6A6914u;
    // 0x6a6914: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a6914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a6918: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6a6918u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a691c: 0x24421724  addiu       $v0, $v0, 0x1724
    ctx->pc = 0x6a691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5924));
    // 0x6a6920: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6a6920u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6924: 0x2445000c  addiu       $a1, $v0, 0xC
    ctx->pc = 0x6a6924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x6a6928: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x6a6928u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x6a692c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x6a692cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a6930: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6a6930u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6a6934: 0x24e72989  addiu       $a3, $a3, 0x2989
    ctx->pc = 0x6a6934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10633));
    // 0x6a6938: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x6a6938u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x6a693c: 0x254a298e  addiu       $t2, $t2, 0x298E
    ctx->pc = 0x6a693cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 10638));
label_6a6940:
    // 0x6a6940: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x6a6940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6a6944: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A6944u;
    {
        const bool branch_taken_0x6a6944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6944u;
        // 0x6a6948: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6944) {
            ctx->pc = 0x6A6950u;
            goto label_6a6950;
        }
    }
    ctx->pc = 0x6A694Cu;
    // 0x6a694c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6a694cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6a6950:
    // 0x6a6950: 0x1023021  addu        $a2, $t0, $v0
    ctx->pc = 0x6a6950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6a6954: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x6a6954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6a6958: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x6A6958u;
    {
        const bool branch_taken_0x6a6958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a6958) {
            ctx->pc = 0x6A695Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A6958u;
            // 0x6a695c: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A6A18u;
            goto label_6a6a18;
        }
    }
    ctx->pc = 0x6A6960u;
    // 0x6a6960: 0x10880024  beq         $a0, $t0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6A6960u;
    {
        const bool branch_taken_0x6a6960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x6a6960) {
            ctx->pc = 0x6A69F4u;
            goto label_6a69f4;
        }
    }
    ctx->pc = 0x6A6968u;
    // 0x6a6968: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x6a6968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6a696c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6A696Cu;
    {
        const bool branch_taken_0x6a696c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A696Cu;
        // 0x6a6970: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a696c) {
            ctx->pc = 0x6A69B8u;
            goto label_6a69b8;
        }
    }
    ctx->pc = 0x6A6974u;
    // 0x6a6974: 0x883023  subu        $a2, $a0, $t0
    ctx->pc = 0x6a6974u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x6a6978: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x6a6978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6a697c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6a697cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6a6980: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6A6980u;
    {
        const bool branch_taken_0x6a6980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6980u;
        // 0x6a6984: 0x2524ffff  addiu       $a0, $t1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6980) {
            ctx->pc = 0x6A6A38u;
            goto label_6a6a38;
        }
    }
    ctx->pc = 0x6A6988u;
    // 0x6a6988: 0x26458b30  addiu       $a1, $s2, -0x74D0
    ctx->pc = 0x6a6988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x6a698c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x6a698cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a6990: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x6a6990u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x6a6994: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6a6994u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a6998: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x6a6998u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a699c: 0x26438b30  addiu       $v1, $s2, -0x74D0
    ctx->pc = 0x6a699cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x6a69a0: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x6a69a0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a69a4: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x6a69a4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x6a69a8: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x6a69a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6a69ac: 0xa2270001  sb          $a3, 0x1($s1)
    ctx->pc = 0x6a69acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x6a69b0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x6A69B0u;
    {
        const bool branch_taken_0x6a69b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A69B0u;
        // 0x6a69b4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a69b0) {
            ctx->pc = 0x6A6AECu;
            goto label_6a6aec;
        }
    }
    ctx->pc = 0x6A69B8u;
label_6a69b8:
    // 0x6a69b8: 0x881023  subu        $v0, $a0, $t0
    ctx->pc = 0x6a69b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x6a69bc: 0x104b002c  beq         $v0, $t3, . + 4 + (0x2C << 2)
    ctx->pc = 0x6A69BCu;
    {
        const bool branch_taken_0x6a69bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        ctx->pc = 0x6A69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A69BCu;
        // 0x6a69c0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a69bc) {
            ctx->pc = 0x6A6A70u;
            goto label_6a6a70;
        }
    }
    ctx->pc = 0x6A69C4u;
    // 0x6a69c4: 0x26478b30  addiu       $a3, $s2, -0x74D0
    ctx->pc = 0x6a69c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x6a69c8: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6a69c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6a69cc: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6a69ccu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x6a69d0: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x6a69d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a69d4: 0xa2050001  sb          $a1, 0x1($s0)
    ctx->pc = 0x6a69d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a69d8: 0x26458b30  addiu       $a1, $s2, -0x74D0
    ctx->pc = 0x6a69d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x6a69dc: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x6a69dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a69e0: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x6a69e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x6a69e4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x6a69e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a69e8: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x6a69e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a69ec: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6A69ECu;
    {
        const bool branch_taken_0x6a69ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A69ECu;
        // 0x6a69f0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a69ec) {
            ctx->pc = 0x6A6AECu;
            goto label_6a6aec;
        }
    }
    ctx->pc = 0x6A69F4u;
label_6a69f4:
    // 0x6a69f4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6A69F4u;
    SET_GPR_U32(ctx, 31, 0x6A69FCu);
    ctx->pc = 0x6A69F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A69F4u;
    // 0x6a69f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6A69F4u, 0x6A69FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A69FCu;
label_6a69fc:
    // 0x6a69fc: 0x26438b30  addiu       $v1, $s2, -0x74D0
    ctx->pc = 0x6a69fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x6a6a00: 0x80660000  lb          $a2, 0x0($v1)
    ctx->pc = 0x6a6a00u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a6a04: 0x80670001  lb          $a3, 0x1($v1)
    ctx->pc = 0x6a6a04u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x6a6a08: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x6a6a08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6a6a0c: 0xa2270001  sb          $a3, 0x1($s1)
    ctx->pc = 0x6a6a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x6a6a10: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6A6A10u;
    {
        const bool branch_taken_0x6a6a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6A10u;
        // 0x6a6a14: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6a10) {
            ctx->pc = 0x6A6AECu;
            goto label_6a6aec;
        }
    }
    ctx->pc = 0x6A6A18u;
label_6a6a18:
    // 0x6a6a18: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x6a6a18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6a1c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6a6a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6a6a20: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x6a6a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x6a6a24: 0xea102a  slt         $v0, $a3, $t2
    ctx->pc = 0x6a6a24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x6a6a28: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x6A6A28u;
    {
        const bool branch_taken_0x6a6a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6A28u;
        // 0x6a6a2c: 0x1234821  addu        $t1, $t1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6a28) {
            ctx->pc = 0x6A6940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a6940;
        }
    }
    ctx->pc = 0x6A6A30u;
    // 0x6a6a30: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6A6A30u;
    {
        const bool branch_taken_0x6a6a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6A30u;
        // 0x6a6a34: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6a30) {
            ctx->pc = 0x6A6AECu;
            goto label_6a6aec;
        }
    }
    ctx->pc = 0x6A6A38u;
label_6a6a38:
    // 0x6a6a38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6a6a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6a3c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x6a6a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6a6a40: 0xc177ede  jal         func_5DFB78
    ctx->pc = 0x6A6A40u;
    SET_GPR_U32(ctx, 31, 0x6A6A48u);
    ctx->pc = 0x6A6A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6A40u;
    // 0x6a6a44: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFB78u, 0x6A6A40u, 0x6A6A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6A48u;
label_6a6a48:
    // 0x6a6a48: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x6a6a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
    // 0x6a6a4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6a6a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6a50: 0xafb10084  sw          $s1, 0x84($sp)
    ctx->pc = 0x6a6a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 17));
    // 0x6a6a54: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6a6a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6a6a58: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x6a6a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x6a6a5c: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x6a6a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6a6a60: 0xc1f7ef0  jal         func_7DFBC0
    ctx->pc = 0x6A6A60u;
    SET_GPR_U32(ctx, 31, 0x6A6A68u);
    ctx->pc = 0x6A6A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6A60u;
    // 0x6a6a64: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBC0u, 0x6A6A60u, 0x6A6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6A68u;
label_6a6a68:
    // 0x6a6a68: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6A6A68u;
    {
        const bool branch_taken_0x6a6a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6A68u;
        // 0x6a6a6c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6a68) {
            ctx->pc = 0x6A6AECu;
            goto label_6a6aec;
        }
    }
    ctx->pc = 0x6A6A70u;
label_6a6a70:
    // 0x6a6a70: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6a6a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6a6a74: 0x24471238  addiu       $a3, $v0, 0x1238
    ctx->pc = 0x6a6a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4664));
    // 0x6a6a78: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6a6a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6a6a7c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6a6a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6a6a80: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6a6a80u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6a6a84: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6a6a84u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 9)));
    // 0x6a6a88: 0xb2040007  sdl         $a0, 0x7($s0)
    ctx->pc = 0x6a6a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a6a8c: 0xb6040000  sdr         $a0, 0x0($s0)
    ctx->pc = 0x6a6a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6a6a90: 0xa2050008  sb          $a1, 0x8($s0)
    ctx->pc = 0x6a6a90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6a6a94: 0xa2060009  sb          $a2, 0x9($s0)
    ctx->pc = 0x6a6a94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6a6a98: 0x80e4000a  lb          $a0, 0xA($a3)
    ctx->pc = 0x6a6a98u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x6a6a9c: 0xa204000a  sb          $a0, 0xA($s0)
    ctx->pc = 0x6a6a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a6aa0: 0x24668b30  addiu       $a2, $v1, -0x74D0
    ctx->pc = 0x6a6aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937392));
    // 0x6a6aa4: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x6a6aa4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x908B30u));
    // 0x6a6aa8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a6aa8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908B31u));
    // 0x6a6aac: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x6a6aacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6a6ab0: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x6a6ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a6ab4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6A6AB4u;
    {
        const bool branch_taken_0x6a6ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6AB4u;
        // 0x6a6ab8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6ab4) {
            ctx->pc = 0x6A6AECu;
            goto label_6a6aec;
        }
    }
    ctx->pc = 0x6A6ABCu;
label_6a6abc:
    // 0x6a6abc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a6abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a6ac0: 0x24458b30  addiu       $a1, $v0, -0x74D0
    ctx->pc = 0x6a6ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x6a6ac4: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x6a6ac4u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908B30u));
    // 0x6a6ac8: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x6a6ac8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908B31u));
    // 0x6a6acc: 0xa2070000  sb          $a3, 0x0($s0)
    ctx->pc = 0x6a6accu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x6a6ad0: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x6a6ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a6ad4: 0x24448b30  addiu       $a0, $v0, -0x74D0
    ctx->pc = 0x6a6ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x6a6ad8: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x6a6ad8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x908B30u));
    // 0x6a6adc: 0x80870001  lb          $a3, 0x1($a0)
    ctx->pc = 0x6a6adcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x908B31u));
    // 0x6a6ae0: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x6a6ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6a6ae4: 0xa2270001  sb          $a3, 0x1($s1)
    ctx->pc = 0x6a6ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x6a6ae8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6a6ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_6a6aec:
    // 0x6a6aec: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6a6aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6a6af0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6a6af0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a6af4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6a6af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a6af8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6AF8u;
        // 0x6a6afc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6B00u;
}
