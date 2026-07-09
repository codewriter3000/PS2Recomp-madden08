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

// Function: FUN_003dc200
// Address: 0x3dc200 - 0x3dc490
void FUN_003dc200_0x3dc200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dc200_0x3dc200");
#endif

    switch (ctx->pc) {
        case 0x3dc250u: goto label_3dc250;
        case 0x3dc288u: goto label_3dc288;
        case 0x3dc2e0u: goto label_3dc2e0;
        case 0x3dc350u: goto label_3dc350;
        case 0x3dc354u: goto label_3dc354;
        case 0x3dc380u: goto label_3dc380;
        case 0x3dc3a8u: goto label_3dc3a8;
        case 0x3dc450u: goto label_3dc450;
        default: break;
    }

    ctx->pc = 0x3dc200u;

    // 0x3dc200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3dc200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3dc204: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x3dc204u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3dc208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3dc20c: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x3dc20cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc210: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x3dc210u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc214: 0x11200083  beqz        $t1, . + 4 + (0x83 << 2)
    ctx->pc = 0x3DC214u;
    {
        const bool branch_taken_0x3dc214 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC214u;
        // 0x3dc218: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc214) {
            ctx->pc = 0x3DC424u;
            goto label_3dc424;
        }
    }
    ctx->pc = 0x3DC21Cu;
    // 0x3dc21c: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x3dc21cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3dc220: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x3dc220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dc224: 0x10620097  beq         $v1, $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x3DC224u;
    {
        const bool branch_taken_0x3dc224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3DC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC224u;
        // 0x3dc228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc224) {
            ctx->pc = 0x3DC484u;
            goto label_3dc484;
        }
    }
    ctx->pc = 0x3DC22Cu;
    // 0x3dc22c: 0x54c00006  bnel        $a2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DC22Cu;
    {
        const bool branch_taken_0x3dc22c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc22c) {
            ctx->pc = 0x3DC230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC22Cu;
            // 0x3dc230: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC248u;
            goto label_3dc248;
        }
    }
    ctx->pc = 0x3DC234u;
    // 0x3dc234: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3dc234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3dc238: 0xa1200000  sb          $zero, 0x0($t1)
    ctx->pc = 0x3dc238u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dc23c: 0x24460ab8  addiu       $a2, $v0, 0xAB8
    ctx->pc = 0x3dc23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2744));
    // 0x3dc240: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3dc240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc244: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x3dc244u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x100AB8u));
label_3dc248:
    // 0x3dc248: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DC248u;
    {
        const bool branch_taken_0x3dc248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC248u;
        // 0x3dc24c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc248) {
            ctx->pc = 0x3DC26Cu;
            goto label_3dc26c;
        }
    }
    ctx->pc = 0x3DC250u;
label_3dc250:
    // 0x3dc250: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x3dc250u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x3dc254: 0x91250000  lbu         $a1, 0x0($t1)
    ctx->pc = 0x3dc254u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3dc258: 0xcc1021  addu        $v0, $a2, $t4
    ctx->pc = 0x3dc258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x3dc25c: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x3dc25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3dc260: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x3dc260u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3dc264: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC264u;
    {
        const bool branch_taken_0x3dc264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC264u;
        // 0x3dc268: 0x65480b  movn        $t1, $v1, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc264) {
            ctx->pc = 0x3DC250u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc250;
        }
    }
    ctx->pc = 0x3DC26Cu;
label_3dc26c:
    // 0x3dc26c: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x3dc26cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3dc270: 0x10600054  beqz        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x3DC270u;
    {
        const bool branch_taken_0x3dc270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC270u;
        // 0x3dc274: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc270) {
            ctx->pc = 0x3DC3C4u;
            goto label_3dc3c4;
        }
    }
    ctx->pc = 0x3DC278u;
    // 0x3dc278: 0x2418003d  addiu       $t8, $zero, 0x3D
    ctx->pc = 0x3dc278u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dc27c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x3dc27cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc280: 0x244d0890  addiu       $t5, $v0, 0x890
    ctx->pc = 0x3dc280u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 2192));
    // 0x3dc284: 0x0  nop
    ctx->pc = 0x3dc284u;
    // NOP
label_3dc288:
    // 0x3dc288: 0x54780022  bnel        $v1, $t8, . + 4 + (0x22 << 2)
    ctx->pc = 0x3DC288u;
    {
        const bool branch_taken_0x3dc288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 24));
        if (branch_taken_0x3dc288) {
            ctx->pc = 0x3DC28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC288u;
            // 0x3dc28c: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC314u;
            goto label_3dc314;
        }
    }
    ctx->pc = 0x3DC290u;
    // 0x3dc290: 0x9122ffff  lbu         $v0, -0x1($t1)
    ctx->pc = 0x3dc290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4294967295)));
    // 0x3dc294: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dc294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dc298: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x3DC298u;
    {
        const bool branch_taken_0x3dc298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC298u;
        // 0x3dc29c: 0x12c5823  subu        $t3, $t1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc298) {
            ctx->pc = 0x3DC424u;
            goto label_3dc424;
        }
    }
    ctx->pc = 0x3DC2A0u;
    // 0x3dc2a0: 0x116e0005  beq         $t3, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DC2A0u;
    {
        const bool branch_taken_0x3dc2a0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x3DC2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC2A0u;
        // 0x3dc2a4: 0x160502d  daddu       $t2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc2a0) {
            ctx->pc = 0x3DC2B8u;
            goto label_3dc2b8;
        }
    }
    ctx->pc = 0x3DC2A8u;
    // 0x3dc2a8: 0x9162ffff  lbu         $v0, -0x1($t3)
    ctx->pc = 0x3dc2a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 4294967295)));
    // 0x3dc2ac: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dc2acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dc2b0: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3DC2B0u;
    {
        const bool branch_taken_0x3dc2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc2b0) {
            ctx->pc = 0x3DC2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC2B0u;
            // 0x3dc2b4: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC314u;
            goto label_3dc314;
        }
    }
    ctx->pc = 0x3DC2B8u;
label_3dc2b8:
    // 0x3dc2b8: 0x91640000  lbu         $a0, 0x0($t3)
    ctx->pc = 0x3dc2b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x3dc2bc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x3dc2bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dc2c0: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x3dc2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x3dc2c4: 0x6d1821  addu        $v1, $v1, $t5
    ctx->pc = 0x3dc2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x3dc2c8: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x3dc2c8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc2cc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dc2ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dc2d0: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3DC2D0u;
    {
        const bool branch_taken_0x3dc2d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DC2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC2D0u;
        // 0x3dc2d4: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc2d0) {
            ctx->pc = 0x3DC304u;
            goto label_3dc304;
        }
    }
    ctx->pc = 0x3DC2D8u;
    // 0x3dc2d8: 0x25eb0890  addiu       $t3, $t7, 0x890
    ctx->pc = 0x3dc2d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 2192));
    // 0x3dc2dc: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x3dc2dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_3dc2e0:
    // 0x3dc2e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dc2e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dc2e4: 0x91430000  lbu         $v1, 0x0($t2)
    ctx->pc = 0x3dc2e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x3dc2e8: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x3dc2e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dc2ec: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x3dc2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x3dc2f0: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x3dc2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x3dc2f4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x3dc2f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dc2f8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dc2f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc2fc: 0x50a2fff8  beql        $a1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DC2FCu;
    {
        const bool branch_taken_0x3dc2fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3dc2fc) {
            ctx->pc = 0x3DC300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC2FCu;
            // 0x3dc300: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC2E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc2e0;
        }
    }
    ctx->pc = 0x3DC304u;
label_3dc304:
    // 0x3dc304: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3dc304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dc308: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DC308u;
    {
        const bool branch_taken_0x3dc308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc308) {
            ctx->pc = 0x3DC30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC308u;
            // 0x3dc30c: 0x91230000  lbu         $v1, 0x0($t1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC324u;
            goto label_3dc324;
        }
    }
    ctx->pc = 0x3DC310u;
    // 0x3dc310: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dc310u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_3dc314:
    // 0x3dc314: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x3dc314u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3dc318: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x3DC318u;
    {
        const bool branch_taken_0x3dc318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc318) {
            ctx->pc = 0x3DC288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc288;
        }
    }
    ctx->pc = 0x3DC320u;
    // 0x3dc320: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x3dc320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_3dc324:
    // 0x3dc324: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x3DC324u;
    {
        const bool branch_taken_0x3dc324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC324u;
        // 0x3dc328: 0x2c620020  sltiu       $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc324) {
            ctx->pc = 0x3DC3C4u;
            goto label_3dc3c4;
        }
    }
    ctx->pc = 0x3DC32Cu;
    // 0x3dc32c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x3dc32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc330: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3DC330u;
    {
        const bool branch_taken_0x3dc330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC330u;
        // 0x3dc334: 0x12c5823  subu        $t3, $t1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc330) {
            ctx->pc = 0x3DC380u;
            goto label_3dc380;
        }
    }
    ctx->pc = 0x3DC338u;
    // 0x3dc338: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3dc338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc33c: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x3dc33cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc340: 0x38820020  xori        $v0, $a0, 0x20
    ctx->pc = 0x3dc340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)32);
    // 0x3dc344: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x3dc344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dc348: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3DC348u;
    {
        const bool branch_taken_0x3dc348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC348u;
        // 0x3dc34c: 0x2400b  movn        $t0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc348) {
            ctx->pc = 0x3DC36Cu;
            goto label_3dc36c;
        }
    }
    ctx->pc = 0x3DC350u;
label_3dc350:
    // 0x3dc350: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3dc350u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_3dc354:
    // 0x3dc354: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x3dc354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dc358: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DC358u;
    {
        const bool branch_taken_0x3dc358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC358u;
        // 0x3dc35c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc358) {
            ctx->pc = 0x3DC380u;
            goto label_3dc380;
        }
    }
    ctx->pc = 0x3DC360u;
    // 0x3dc360: 0x38820020  xori        $v0, $a0, 0x20
    ctx->pc = 0x3dc360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)32);
    // 0x3dc364: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x3dc364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dc368: 0xa2400a  movz        $t0, $a1, $v0
    ctx->pc = 0x3dc368u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_3dc36c:
    // 0x3dc36c: 0x1483fff8  bne         $a0, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DC36Cu;
    {
        const bool branch_taken_0x3dc36c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3DC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC36Cu;
        // 0x3dc370: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc36c) {
            ctx->pc = 0x3DC350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc350;
        }
    }
    ctx->pc = 0x3DC374u;
    // 0x3dc374: 0x5100fff7  beql        $t0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3DC374u;
    {
        const bool branch_taken_0x3dc374 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc374) {
            ctx->pc = 0x3DC378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC374u;
            // 0x3dc378: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC354u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc354;
        }
    }
    ctx->pc = 0x3DC37Cu;
    // 0x3dc37c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x3dc37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3dc380:
    // 0x3dc380: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x3dc380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3dc384: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3dc384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3dc388: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x3dc388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x3dc38c: 0x0  nop
    ctx->pc = 0x3dc38cu;
    // NOP
    // 0x3dc390: 0x0  nop
    ctx->pc = 0x3dc390u;
    // NOP
    // 0x3dc394: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC394u;
    {
        const bool branch_taken_0x3dc394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc394) {
            ctx->pc = 0x3DC398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC394u;
            // 0x3dc398: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc380;
        }
    }
    ctx->pc = 0x3DC39Cu;
    // 0x3dc39c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3dc39cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3dc3a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC3A0u;
    {
        const bool branch_taken_0x3dc3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC3A0u;
        // 0x3dc3a4: 0x160482d  daddu       $t1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc3a0) {
            ctx->pc = 0x3DC3B0u;
            goto label_3dc3b0;
        }
    }
    ctx->pc = 0x3DC3A8u;
label_3dc3a8:
    // 0x3dc3a8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3dc3a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3dc3ac: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dc3acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_3dc3b0:
    // 0x3dc3b0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dc3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dc3b4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3dc3b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc3b8: 0x0  nop
    ctx->pc = 0x3dc3b8u;
    // NOP
    // 0x3dc3bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC3BCu;
    {
        const bool branch_taken_0x3dc3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC3BCu;
        // 0x3dc3c0: 0xa1230000  sb          $v1, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc3bc) {
            ctx->pc = 0x3DC3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc3a8;
        }
    }
    ctx->pc = 0x3DC3C4u;
label_3dc3c4:
    // 0x3dc3c4: 0x112e000b  beq         $t1, $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x3DC3C4u;
    {
        const bool branch_taken_0x3dc3c4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 14));
        ctx->pc = 0x3DC3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC3C4u;
        // 0x3dc3c8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc3c4) {
            ctx->pc = 0x3DC3F4u;
            goto label_3dc3f4;
        }
    }
    ctx->pc = 0x3DC3CCu;
    // 0x3dc3cc: 0x25238000  addiu       $v1, $t1, -0x8000
    ctx->pc = 0x3dc3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294934528));
    // 0x3dc3d0: 0x90627fff  lbu         $v0, 0x7FFF($v1)
    ctx->pc = 0x3dc3d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32767)));
    // 0x3dc3d4: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dc3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dc3d8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DC3D8u;
    {
        const bool branch_taken_0x3dc3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc3d8) {
            ctx->pc = 0x3DC3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC3D8u;
            // 0x3dc3dc: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC3F8u;
            goto label_3dc3f8;
        }
    }
    ctx->pc = 0x3DC3E0u;
    // 0x3dc3e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3dc3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3dc3e4: 0x90637fff  lbu         $v1, 0x7FFF($v1)
    ctx->pc = 0x3dc3e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32767)));
    // 0x3dc3e8: 0x8044df80  lb          $a0, -0x2080($v0)
    ctx->pc = 0x3dc3e8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x88DF80u));
    // 0x3dc3ec: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x3dc3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x3dc3f0: 0x3402b  sltu        $t0, $zero, $v1
    ctx->pc = 0x3dc3f0u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3dc3f4:
    // 0x3dc3f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3dc3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3dc3f8:
    // 0x3dc3f8: 0x10c1021  addu        $v0, $t0, $t4
    ctx->pc = 0x3dc3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x3dc3fc: 0x8c65df84  lw          $a1, -0x207C($v1)
    ctx->pc = 0x3dc3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294958980)));
    // 0x3dc400: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x3dc400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3dc404: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3dc404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3dc408: 0x1d91821  addu        $v1, $t6, $t9
    ctx->pc = 0x3dc408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 25)));
    // 0x3dc40c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3dc40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3dc410: 0x691823  subu        $v1, $v1, $t1
    ctx->pc = 0x3dc410u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x3dc414: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3dc414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3dc418: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x3dc418u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3dc41c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC41Cu;
    {
        const bool branch_taken_0x3dc41c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc41c) {
            ctx->pc = 0x3DC42Cu;
            goto label_3dc42c;
        }
    }
    ctx->pc = 0x3DC424u;
label_3dc424:
    // 0x3dc424: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3DC424u;
    {
        const bool branch_taken_0x3dc424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC424u;
        // 0x3dc428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc424) {
            ctx->pc = 0x3DC484u;
            goto label_3dc484;
        }
    }
    ctx->pc = 0x3DC42Cu;
label_3dc42c:
    // 0x3dc42c: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC42Cu;
    {
        const bool branch_taken_0x3dc42c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC42Cu;
        // 0x3dc430: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc42c) {
            ctx->pc = 0x3DC440u;
            goto label_3dc440;
        }
    }
    ctx->pc = 0x3DC434u;
    // 0x3dc434: 0x9043df80  lbu         $v1, -0x2080($v0)
    ctx->pc = 0x3dc434u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294958976)));
    // 0x3dc438: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x3dc438u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc43c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dc43cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_3dc440:
    // 0x3dc440: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x3dc440u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dc444: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DC444u;
    {
        const bool branch_taken_0x3dc444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC444u;
        // 0x3dc448: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc444) {
            ctx->pc = 0x3DC46Cu;
            goto label_3dc46c;
        }
    }
    ctx->pc = 0x3DC44Cu;
    // 0x3dc44c: 0x0  nop
    ctx->pc = 0x3dc44cu;
    // NOP
label_3dc450:
    // 0x3dc450: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x3dc450u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dc454: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3dc454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3dc458: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dc458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3dc45c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x3dc45cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dc460: 0x0  nop
    ctx->pc = 0x3dc460u;
    // NOP
    // 0x3dc464: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC464u;
    {
        const bool branch_taken_0x3dc464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC464u;
        // 0x3dc468: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc464) {
            ctx->pc = 0x3DC450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc450;
        }
    }
    ctx->pc = 0x3DC46Cu;
label_3dc46c:
    // 0x3dc46c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC46Cu;
    {
        const bool branch_taken_0x3dc46c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC46Cu;
        // 0x3dc470: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc46c) {
            ctx->pc = 0x3DC47Cu;
            goto label_3dc47c;
        }
    }
    ctx->pc = 0x3DC474u;
    // 0x3dc474: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x3dc474u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dc478: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3dc478u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_3dc47c:
    // 0x3dc47c: 0xa1200000  sb          $zero, 0x0($t1)
    ctx->pc = 0x3dc47cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3dc480: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x3dc480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3dc484:
    // 0x3dc484: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3dc484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dc488: 0x3e00008  jr          $ra
    ctx->pc = 0x3DC488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC488u;
        // 0x3dc48c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC490u;
}
