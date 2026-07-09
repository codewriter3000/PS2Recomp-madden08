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

// Function: FUN_00812d40
// Address: 0x812d40 - 0x812f88
void FUN_00812d40_0x812d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00812d40_0x812d40");
#endif

    switch (ctx->pc) {
        case 0x812db4u: goto label_812db4;
        case 0x812e18u: goto label_812e18;
        case 0x812e24u: goto label_812e24;
        case 0x812e34u: goto label_812e34;
        case 0x812e40u: goto label_812e40;
        case 0x812e4cu: goto label_812e4c;
        case 0x812f2cu: goto label_812f2c;
        default: break;
    }

    ctx->pc = 0x812d40u;

    // 0x812d40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x812d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x812d44: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x812d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x812d48: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x812d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x812d4c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x812d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x812d50: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x812d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x812d54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x812d54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812d58: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x812d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x812d5c: 0x2621821  addu        $v1, $s3, $v0
    ctx->pc = 0x812d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x812d60: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x812d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x812d64: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x812d64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812d68: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x812d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x812d6c: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x812d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x812d70: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x812d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x812d74: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x812d74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812d78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x812d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x812d7c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x812d7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812d80: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x812d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x812d84: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x812d84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x812d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x812d8c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x812d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x812d90: 0x8c720004  lw          $s2, 0x4($v1)
    ctx->pc = 0x812d90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x812d94: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x812d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x812d98: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x812d98u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x812d9c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x812d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x812da0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x812da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x812da4: 0x1083006c  beq         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x812DA4u;
    {
        const bool branch_taken_0x812da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x812DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812DA4u;
        // 0x812da8: 0x94be0014  lhu         $fp, 0x14($a1) (Delay Slot)
        SET_GPR_U32(ctx, 30, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812da4) {
            ctx->pc = 0x812F58u;
            goto label_812f58;
        }
    }
    ctx->pc = 0x812DACu;
    // 0x812dac: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812DACu;
    SET_GPR_U32(ctx, 31, 0x812DB4u);
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812DACu, 0x812DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812DB4u;
label_812db4:
    // 0x812db4: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x812db4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x812db8: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x812db8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x812dbc: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x812dbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x812dc0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x812dc0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x812dc4: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x812dc4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x812dc8: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x812dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x812dcc: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x812dccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x812dd0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x812dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x812dd4: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x812dd4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x812dd8: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x812dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x812ddc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x812ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x812de0: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x812de0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x812de4: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x812de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x812de8: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x812de8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x812dec: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x812decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x812df0: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x812df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x812df4: 0xfea30000  sd          $v1, 0x0($s5)
    ctx->pc = 0x812df4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 3));
    // 0x812df8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x812df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x812dfc: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x812DFCu;
    {
        const bool branch_taken_0x812dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x812dfc) {
            ctx->pc = 0x812E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812DFCu;
            // 0x812e00: 0xfec00000  sd          $zero, 0x0($s6) (Delay Slot)
            WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812ED4u;
            goto label_812ed4;
        }
    }
    ctx->pc = 0x812E04u;
    // 0x812e04: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x812e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x812e08: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x812E08u;
    {
        const bool branch_taken_0x812e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x812e08) {
            ctx->pc = 0x812E2Cu;
            goto label_812e2c;
        }
    }
    ctx->pc = 0x812E10u;
    // 0x812e10: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812E10u;
    SET_GPR_U32(ctx, 31, 0x812E18u);
    ctx->pc = 0x812E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812E10u;
    // 0x812e14: 0x8e440090  lw          $a0, 0x90($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812E10u, 0x812E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812E18u;
label_812e18:
    // 0x812e18: 0x8e440110  lw          $a0, 0x110($s2)
    ctx->pc = 0x812e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x812e1c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812E1Cu;
    SET_GPR_U32(ctx, 31, 0x812E24u);
    ctx->pc = 0x812E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812E1Cu;
    // 0x812e20: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812E1Cu, 0x812E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812E24u;
label_812e24:
    // 0x812e24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x812E24u;
    {
        const bool branch_taken_0x812e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x812E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812E24u;
        // 0x812e28: 0x8e440190  lw          $a0, 0x190($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812e24) {
            ctx->pc = 0x812E44u;
            goto label_812e44;
        }
    }
    ctx->pc = 0x812E2Cu;
label_812e2c:
    // 0x812e2c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812E2Cu;
    SET_GPR_U32(ctx, 31, 0x812E34u);
    ctx->pc = 0x812E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812E2Cu;
    // 0x812e30: 0x8e440074  lw          $a0, 0x74($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812E2Cu, 0x812E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812E34u;
label_812e34:
    // 0x812e34: 0x8e440078  lw          $a0, 0x78($s2)
    ctx->pc = 0x812e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x812e38: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812E38u;
    SET_GPR_U32(ctx, 31, 0x812E40u);
    ctx->pc = 0x812E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812E38u;
    // 0x812e3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812E38u, 0x812E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812E40u;
label_812e40:
    // 0x812e40: 0x8e44007c  lw          $a0, 0x7C($s2)
    ctx->pc = 0x812e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
label_812e44:
    // 0x812e44: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812E44u;
    SET_GPR_U32(ctx, 31, 0x812E4Cu);
    ctx->pc = 0x812E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812E44u;
    // 0x812e48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812E44u, 0x812E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812E4Cu;
label_812e4c:
    // 0x812e4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x812e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812e50: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x812e50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x812e54: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x812e54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x812e58: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x812e58u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x812e5c: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x812e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x812e60: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x812e60u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x812e64: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x812e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x812e68: 0x94e50000  lhu         $a1, 0x0($a3)
    ctx->pc = 0x812e68u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x812e6c: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x812e6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x812e70: 0x90e20004  lbu         $v0, 0x4($a3)
    ctx->pc = 0x812e70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x812e74: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x812e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x812e78: 0x630bc  dsll32      $a2, $a2, 2
    ctx->pc = 0x812e78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 2));
    // 0x812e7c: 0x52a3c  dsll32      $a1, $a1, 8
    ctx->pc = 0x812e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 8));
    // 0x812e80: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x812e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x812e84: 0x215bc  dsll32      $v0, $v0, 22
    ctx->pc = 0x812e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
    // 0x812e88: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x812e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x812e8c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x812e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x812e90: 0xfec30000  sd          $v1, 0x0($s6)
    ctx->pc = 0x812e90u;
    WRITE64(ADD32(GPR_U32(ctx, 22), 0), GPR_U64(ctx, 3));
    // 0x812e94: 0x9e420008  lwu         $v0, 0x8($s2)
    ctx->pc = 0x812e94u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x812e98: 0x92630028  lbu         $v1, 0x28($s3)
    ctx->pc = 0x812e98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x812e9c: 0x92660029  lbu         $a2, 0x29($s3)
    ctx->pc = 0x812e9cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 41)));
    // 0x812ea0: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x812ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x812ea4: 0x8665002a  lh          $a1, 0x2A($s3)
    ctx->pc = 0x812ea4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 42)));
    // 0x812ea8: 0x31978  dsll        $v1, $v1, 5
    ctx->pc = 0x812ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 5);
    // 0x812eac: 0x8664002c  lh          $a0, 0x2C($s3)
    ctx->pc = 0x812eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x812eb0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x812eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x812eb4: 0x631b8  dsll        $a2, $a2, 6
    ctx->pc = 0x812eb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 6);
    // 0x812eb8: 0x52cf8  dsll        $a1, $a1, 19
    ctx->pc = 0x812eb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 19);
    // 0x812ebc: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x812ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x812ec0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x812ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x812ec4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x812ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x812ec8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x812ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x812ecc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x812ECCu;
    {
        const bool branch_taken_0x812ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x812ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812ECCu;
        // 0x812ed0: 0xfee20000  sd          $v0, 0x0($s7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812ecc) {
            ctx->pc = 0x812EF4u;
            goto label_812ef4;
        }
    }
    ctx->pc = 0x812ED4u;
label_812ed4:
    // 0x812ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x812ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x812ed8: 0x92630029  lbu         $v1, 0x29($s3)
    ctx->pc = 0x812ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 41)));
    // 0x812edc: 0x92640028  lbu         $a0, 0x28($s3)
    ctx->pc = 0x812edcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x812ee0: 0x319b8  dsll        $v1, $v1, 6
    ctx->pc = 0x812ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 6);
    // 0x812ee4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x812ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x812ee8: 0x42178  dsll        $a0, $a0, 5
    ctx->pc = 0x812ee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 5);
    // 0x812eec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x812eecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x812ef0: 0xfee40000  sd          $a0, 0x0($s7)
    ctx->pc = 0x812ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 4));
label_812ef4:
    // 0x812ef4: 0x12800019  beqz        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x812EF4u;
    {
        const bool branch_taken_0x812ef4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x812EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812EF4u;
        // 0x812ef8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812ef4) {
            ctx->pc = 0x812F5Cu;
            goto label_812f5c;
        }
    }
    ctx->pc = 0x812EFCu;
    // 0x812efc: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x812efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x812f00: 0x3c2102b  sltu        $v0, $fp, $v0
    ctx->pc = 0x812f00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x812f04: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x812F04u;
    {
        const bool branch_taken_0x812f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812F04u;
        // 0x812f08: 0x1e1080  sll         $v0, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812f04) {
            ctx->pc = 0x812F5Cu;
            goto label_812f5c;
        }
    }
    ctx->pc = 0x812F0Cu;
    // 0x812f0c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x812f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x812f10: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x812f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x812f14: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x812f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x812f18: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x812f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x812f1c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x812F1Cu;
    {
        const bool branch_taken_0x812f1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x812F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812F1Cu;
        // 0x812f20: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812f1c) {
            ctx->pc = 0x812F60u;
            goto label_812f60;
        }
    }
    ctx->pc = 0x812F24u;
    // 0x812f24: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812F24u;
    SET_GPR_U32(ctx, 31, 0x812F2Cu);
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812F24u, 0x812F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812F2Cu;
label_812f2c:
    // 0x812f2c: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x812f2cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x812f30: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x812f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x812f34: 0x637fc  dsll32      $a2, $a2, 31
    ctx->pc = 0x812f34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 31));
    // 0x812f38: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x812f38u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x812f3c: 0xdea40000  ld          $a0, 0x0($s5)
    ctx->pc = 0x812f3cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x812f40: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x812f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x812f44: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x812f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x812f48: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x812f48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x812f4c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x812f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x812f50: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x812f50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x812f54: 0xfea40000  sd          $a0, 0x0($s5)
    ctx->pc = 0x812f54u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 0), GPR_U64(ctx, 4));
label_812f58:
    // 0x812f58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x812f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_812f5c:
    // 0x812f5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x812f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_812f60:
    // 0x812f60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x812f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x812f64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x812f64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x812f68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x812f68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x812f6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x812f6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x812f70: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x812f70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x812f74: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x812f74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x812f78: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x812f78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x812f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x812f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x812f80: 0x3e00008  jr          $ra
    ctx->pc = 0x812F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812F80u;
        // 0x812f84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812F88u;
}
