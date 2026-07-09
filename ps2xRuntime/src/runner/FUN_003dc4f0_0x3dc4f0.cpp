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

// Function: FUN_003dc4f0
// Address: 0x3dc4f0 - 0x3dc618
void FUN_003dc4f0_0x3dc4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dc4f0_0x3dc4f0");
#endif

    switch (ctx->pc) {
        case 0x3dc504u: goto label_3dc504;
        case 0x3dc518u: goto label_3dc518;
        case 0x3dc558u: goto label_3dc558;
        case 0x3dc5a0u: goto label_3dc5a0;
        case 0x3dc5c8u: goto label_3dc5c8;
        case 0x3dc5e8u: goto label_3dc5e8;
        default: break;
    }

    ctx->pc = 0x3dc4f0u;

    // 0x3dc4f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3dc4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3dc4f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3dc4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3dc4f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dc4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3dc4fc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DC4FCu;
    SET_GPR_U32(ctx, 31, 0x3DC504u);
    ctx->pc = 0x3DC500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC4FCu;
    // 0x3dc500: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DC4FCu, 0x3DC504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC504u;
label_3dc504:
    // 0x3dc504: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3dc504u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dc508: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DC508u;
    {
        const bool branch_taken_0x3dc508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC508u;
        // 0x3dc50c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc508) {
            ctx->pc = 0x3DC518u;
            goto label_3dc518;
        }
    }
    ctx->pc = 0x3DC510u;
    // 0x3dc510: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x3DC510u;
    {
        const bool branch_taken_0x3dc510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC510u;
        // 0x3dc514: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc510) {
            ctx->pc = 0x3DC608u;
            goto label_3dc608;
        }
    }
    ctx->pc = 0x3DC518u;
label_3dc518:
    // 0x3dc518: 0x10d00006  beq         $a2, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DC518u;
    {
        const bool branch_taken_0x3dc518 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        ctx->pc = 0x3DC51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC518u;
        // 0x3dc51c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc518) {
            ctx->pc = 0x3DC534u;
            goto label_3dc534;
        }
    }
    ctx->pc = 0x3DC520u;
    // 0x3dc520: 0x90c2ffff  lbu         $v0, -0x1($a2)
    ctx->pc = 0x3dc520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294967295)));
    // 0x3dc524: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dc524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dc528: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3DC528u;
    {
        const bool branch_taken_0x3dc528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc528) {
            ctx->pc = 0x3DC52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC528u;
            // 0x3dc52c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc518;
        }
    }
    ctx->pc = 0x3DC530u;
    // 0x3dc530: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x3dc530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3dc534:
    // 0x3dc534: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x3dc534u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc538: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x3dc538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dc53c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3DC53Cu;
    {
        const bool branch_taken_0x3dc53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC53Cu;
        // 0x3dc540: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc53c) {
            ctx->pc = 0x3DC57Cu;
            goto label_3dc57c;
        }
    }
    ctx->pc = 0x3DC544u;
    // 0x3dc544: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x3dc544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dc548: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3DC548u;
    {
        const bool branch_taken_0x3dc548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3DC54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC548u;
        // 0x3dc54c: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc548) {
            ctx->pc = 0x3DC580u;
            goto label_3dc580;
        }
    }
    ctx->pc = 0x3DC550u;
    // 0x3dc550: 0x2407003d  addiu       $a3, $zero, 0x3D
    ctx->pc = 0x3dc550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dc554: 0x0  nop
    ctx->pc = 0x3dc554u;
    // NOP
label_3dc558:
    // 0x3dc558: 0x38420020  xori        $v0, $v0, 0x20
    ctx->pc = 0x3dc558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32);
    // 0x3dc55c: 0xa2200a  movz        $a0, $a1, $v0
    ctx->pc = 0x3dc55cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x3dc560: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dc560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3dc564: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3dc564u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3dc568: 0x2c620020  sltiu       $v0, $v1, 0x20
    ctx->pc = 0x3dc568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dc56c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DC56Cu;
    {
        const bool branch_taken_0x3dc56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc56c) {
            ctx->pc = 0x3DC570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC56Cu;
            // 0x3dc570: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC580u;
            goto label_3dc580;
        }
    }
    ctx->pc = 0x3DC574u;
    // 0x3dc574: 0x5467fff8  bnel        $v1, $a3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DC574u;
    {
        const bool branch_taken_0x3dc574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x3dc574) {
            ctx->pc = 0x3DC578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC574u;
            // 0x3dc578: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc558;
        }
    }
    ctx->pc = 0x3DC57Cu;
label_3dc57c:
    // 0x3dc57c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x3dc57cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_3dc580:
    // 0x3dc580: 0x3842003d  xori        $v0, $v0, 0x3D
    ctx->pc = 0x3dc580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)61);
    // 0x3dc584: 0xa2200b  movn        $a0, $a1, $v0
    ctx->pc = 0x3dc584u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x3dc588: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x3dc588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc58c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3dc58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3dc590: 0x2c630020  sltiu       $v1, $v1, 0x20
    ctx->pc = 0x3dc590u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dc594: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3DC594u;
    {
        const bool branch_taken_0x3dc594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc594) {
            ctx->pc = 0x3DC598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC594u;
            // 0x3dc598: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC5C0u;
            goto label_3dc5c0;
        }
    }
    ctx->pc = 0x3DC59Cu;
    // 0x3dc59c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dc59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3dc5a0:
    // 0x3dc5a0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dc5a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc5a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3dc5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3dc5a8: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x3dc5a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3dc5ac: 0x0  nop
    ctx->pc = 0x3dc5acu;
    // NOP
    // 0x3dc5b0: 0x0  nop
    ctx->pc = 0x3dc5b0u;
    // NOP
    // 0x3dc5b4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC5B4u;
    {
        const bool branch_taken_0x3dc5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc5b4) {
            ctx->pc = 0x3DC5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC5B4u;
            // 0x3dc5b8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc5a0;
        }
    }
    ctx->pc = 0x3DC5BCu;
    // 0x3dc5bc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dc5bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_3dc5c0:
    // 0x3dc5c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DC5C0u;
    {
        const bool branch_taken_0x3dc5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc5c0) {
            ctx->pc = 0x3DC5E8u;
            goto label_3dc5e8;
        }
    }
    ctx->pc = 0x3DC5C8u;
label_3dc5c8:
    // 0x3dc5c8: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x3dc5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3dc5cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dc5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dc5d0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dc5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dc5d4: 0x0  nop
    ctx->pc = 0x3dc5d4u;
    // NOP
    // 0x3dc5d8: 0x0  nop
    ctx->pc = 0x3dc5d8u;
    // NOP
    // 0x3dc5dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DC5DCu;
    {
        const bool branch_taken_0x3dc5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC5DCu;
        // 0x3dc5e0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc5dc) {
            ctx->pc = 0x3DC5C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc5c8;
        }
    }
    ctx->pc = 0x3DC5E4u;
    // 0x3dc5e4: 0x0  nop
    ctx->pc = 0x3dc5e4u;
    // NOP
label_3dc5e8:
    // 0x3dc5e8: 0x50d00006  beql        $a2, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DC5E8u;
    {
        const bool branch_taken_0x3dc5e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        if (branch_taken_0x3dc5e8) {
            ctx->pc = 0x3DC5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC5E8u;
            // 0x3dc5ec: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC604u;
            goto label_3dc604;
        }
    }
    ctx->pc = 0x3DC5F0u;
    // 0x3dc5f0: 0x90c2ffff  lbu         $v0, -0x1($a2)
    ctx->pc = 0x3dc5f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294967295)));
    // 0x3dc5f4: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dc5f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dc5f8: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3DC5F8u;
    {
        const bool branch_taken_0x3dc5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dc5f8) {
            ctx->pc = 0x3DC5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC5F8u;
            // 0x3dc5fc: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC5E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc5e8;
        }
    }
    ctx->pc = 0x3DC600u;
    // 0x3dc600: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x3dc600u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_3dc604:
    // 0x3dc604: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3dc604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dc608:
    // 0x3dc608: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3dc608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dc60c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dc60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dc610: 0x3e00008  jr          $ra
    ctx->pc = 0x3DC610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC610u;
        // 0x3dc614: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC618u;
}
