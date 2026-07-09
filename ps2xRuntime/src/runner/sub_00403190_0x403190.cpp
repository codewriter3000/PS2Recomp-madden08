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

// Function: sub_00403190
// Address: 0x403190 - 0x403348
void sub_00403190_0x403190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00403190_0x403190");
#endif

    switch (ctx->pc) {
        case 0x4031acu: goto label_4031ac;
        case 0x4031c0u: goto label_4031c0;
        case 0x403240u: goto label_403240;
        default: break;
    }

    ctx->pc = 0x403190u;

    // 0x403190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x403190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x403194: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x403194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x403198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x403198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x40319c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x40319cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4031a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4031a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4031a4: 0xc1008c2  jal         func_402308
    ctx->pc = 0x4031A4u;
    SET_GPR_U32(ctx, 31, 0x4031ACu);
    ctx->pc = 0x4031A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4031A4u;
    // 0x4031a8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402308u, 0x4031A4u, 0x4031ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4031ACu;
label_4031ac:
    // 0x4031ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4031acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4031b0: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4031B0u;
    {
        const bool branch_taken_0x4031b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x4031b0) {
            ctx->pc = 0x4031B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4031B0u;
            // 0x4031b4: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4031C4u;
            goto label_4031c4;
        }
    }
    ctx->pc = 0x4031B8u;
    // 0x4031b8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4031B8u;
    {
        const bool branch_taken_0x4031b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4031BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4031B8u;
        // 0x4031bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4031b8) {
            ctx->pc = 0x403324u;
            goto label_403324;
        }
    }
    ctx->pc = 0x4031C0u;
label_4031c0:
    // 0x4031c0: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4031c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_4031c4:
    // 0x4031c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4031c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4031c8: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x4031c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x4031cc: 0x0  nop
    ctx->pc = 0x4031ccu;
    // NOP
    // 0x4031d0: 0x0  nop
    ctx->pc = 0x4031d0u;
    // NOP
    // 0x4031d4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4031D4u;
    {
        const bool branch_taken_0x4031d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4031d4) {
            ctx->pc = 0x4031D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4031D4u;
            // 0x4031d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4031C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4031c0;
        }
    }
    ctx->pc = 0x4031DCu;
    // 0x4031dc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4031dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4031e0: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x4031e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x4031e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4031E4u;
    {
        const bool branch_taken_0x4031e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4031E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4031E4u;
        // 0x4031e8: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4031e4) {
            ctx->pc = 0x4031F4u;
            goto label_4031f4;
        }
    }
    ctx->pc = 0x4031ECu;
    // 0x4031ec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4031ECu;
    {
        const bool branch_taken_0x4031ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4031F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4031ECu;
        // 0x4031f0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4031ec) {
            ctx->pc = 0x403200u;
            goto label_403200;
        }
    }
    ctx->pc = 0x4031F4u;
label_4031f4:
    // 0x4031f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4031f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4031f8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4031f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4031fc: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x4031fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_403200:
    // 0x403200: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x403200u;
    {
        const bool branch_taken_0x403200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x403200) {
            ctx->pc = 0x403204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403200u;
            // 0x403204: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x403214u;
            goto label_403214;
        }
    }
    ctx->pc = 0x403208u;
    // 0x403208: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x403208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40320c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x40320cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x403210: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x403210u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_403214:
    // 0x403214: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x403214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x403218: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x403218u;
    {
        const bool branch_taken_0x403218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x403218) {
            ctx->pc = 0x40321Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x403218u;
            // 0x40321c: 0x90a60000  lbu         $a2, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40322Cu;
            goto label_40322c;
        }
    }
    ctx->pc = 0x403220u;
    // 0x403220: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x403220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x403224: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x403224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x403228: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x403228u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_40322c:
    // 0x40322c: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x40322cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x403230: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x403230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x403234: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x403234u;
    {
        const bool branch_taken_0x403234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x403238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403234u;
        // 0x403238: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403234) {
            ctx->pc = 0x403260u;
            goto label_403260;
        }
    }
    ctx->pc = 0x40323Cu;
    // 0x40323c: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x40323cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_403240:
    // 0x403240: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x403240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x403244: 0xe81818  mult        $v1, $a3, $t0
    ctx->pc = 0x403244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x403248: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x403248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x40324c: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x40324cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x403250: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x403250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x403254: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x403254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x403258: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x403258u;
    {
        const bool branch_taken_0x403258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40325Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403258u;
        // 0x40325c: 0x643821  addu        $a3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403258) {
            ctx->pc = 0x403240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_403240;
        }
    }
    ctx->pc = 0x403260u;
label_403260:
    // 0x403260: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x403260u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x403264: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x403264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x403268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x403268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40326c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x40326cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x403270: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x403270u;
    {
        const bool branch_taken_0x403270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x403274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403270u;
        // 0x403274: 0x34830020  ori         $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x403270) {
            ctx->pc = 0x4032BCu;
            goto label_4032bc;
        }
    }
    ctx->pc = 0x403278u;
    // 0x403278: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x403278u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x40327c: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x40327cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x403280: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x403280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x403284: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x403284u;
    {
        const bool branch_taken_0x403284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x403288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403284u;
        // 0x403288: 0x34830020  ori         $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x403284) {
            ctx->pc = 0x4032BCu;
            goto label_4032bc;
        }
    }
    ctx->pc = 0x40328Cu;
    // 0x40328c: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x40328cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x403290: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x403290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x403294: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x403294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x403298: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x403298u;
    {
        const bool branch_taken_0x403298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403298u;
        // 0x40329c: 0x34830020  ori         $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x403298) {
            ctx->pc = 0x4032BCu;
            goto label_4032bc;
        }
    }
    ctx->pc = 0x4032A0u;
    // 0x4032a0: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x4032a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x4032a4: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x4032a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x4032a8: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4032a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4032ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4032ACu;
    {
        const bool branch_taken_0x4032ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4032B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4032ACu;
        // 0x4032b0: 0x34830020  ori         $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4032ac) {
            ctx->pc = 0x4032BCu;
            goto label_4032bc;
        }
    }
    ctx->pc = 0x4032B4u;
    // 0x4032b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4032b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4032b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4032b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4032bc:
    // 0x4032bc: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x4032bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x4032c0: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4032C0u;
    {
        const bool branch_taken_0x4032c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4032C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4032C0u;
        // 0x4032c4: 0x2271018  mult        $v0, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4032c0) {
            ctx->pc = 0x403324u;
            goto label_403324;
        }
    }
    ctx->pc = 0x4032C8u;
    // 0x4032c8: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x4032c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4032cc: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x4032ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4032d0: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4032d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4032d4: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4032D4u;
    {
        const bool branch_taken_0x4032d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4032D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4032D4u;
        // 0x4032d8: 0x2271018  mult        $v0, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4032d4) {
            ctx->pc = 0x403324u;
            goto label_403324;
        }
    }
    ctx->pc = 0x4032DCu;
    // 0x4032dc: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x4032dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4032e0: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x4032e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x4032e4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4032e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4032e8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4032E8u;
    {
        const bool branch_taken_0x4032e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4032ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4032E8u;
        // 0x4032ec: 0x2271018  mult        $v0, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4032e8) {
            ctx->pc = 0x403324u;
            goto label_403324;
        }
    }
    ctx->pc = 0x4032F0u;
    // 0x4032f0: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x4032f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x4032f4: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x4032f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4032f8: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x4032f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x4032fc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4032FCu;
    {
        const bool branch_taken_0x4032fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x403300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4032FCu;
        // 0x403300: 0x2271018  mult        $v0, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4032fc) {
            ctx->pc = 0x403324u;
            goto label_403324;
        }
    }
    ctx->pc = 0x403304u;
    // 0x403304: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x403304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x403308: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x403308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x40330c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x40330cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x403310: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x403310u;
    {
        const bool branch_taken_0x403310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x403314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403310u;
        // 0x403314: 0x2271018  mult        $v0, $s1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x403310) {
            ctx->pc = 0x403324u;
            goto label_403324;
        }
    }
    ctx->pc = 0x403318u;
    // 0x403318: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x403318u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40331c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40331cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403320: 0x2271018  mult        $v0, $s1, $a3
    ctx->pc = 0x403320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_403324:
    // 0x403324: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x403324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x403328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x403328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40332c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40332cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x403330: 0x3e00008  jr          $ra
    ctx->pc = 0x403330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403330u;
        // 0x403334: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403338u;
    // 0x403338: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x403338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x40333c: 0x0  nop
    ctx->pc = 0x40333cu;
    // NOP
    // 0x403340: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x403340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x403344: 0x0  nop
    ctx->pc = 0x403344u;
    // NOP
}
