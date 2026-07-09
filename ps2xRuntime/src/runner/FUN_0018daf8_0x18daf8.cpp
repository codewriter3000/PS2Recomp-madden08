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

// Function: FUN_0018daf8
// Address: 0x18daf8 - 0x18df20
void FUN_0018daf8_0x18daf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018daf8_0x18daf8");
#endif

    switch (ctx->pc) {
        case 0x18db78u: goto label_18db78;
        case 0x18db84u: goto label_18db84;
        case 0x18de48u: goto label_18de48;
        case 0x18de58u: goto label_18de58;
        case 0x18de60u: goto label_18de60;
        case 0x18de70u: goto label_18de70;
        case 0x18de80u: goto label_18de80;
        case 0x18dea0u: goto label_18dea0;
        case 0x18def0u: goto label_18def0;
        case 0x18def8u: goto label_18def8;
        default: break;
    }

    ctx->pc = 0x18daf8u;

    // 0x18daf8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18daf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18dafc: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x18dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x18db00: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x18db00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x18db04: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x18db04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x18db08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18db08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db0c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x18db0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x18db10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18db10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db14: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x18db14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x18db18: 0x26030006  addiu       $v1, $s0, 0x6
    ctx->pc = 0x18db18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x18db1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18db1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18db20: 0x26040011  addiu       $a0, $s0, 0x11
    ctx->pc = 0x18db20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x18db24: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x18db24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x18db28: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x18db28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x18db2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18db2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18db30: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x18db30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x18db34: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x18db34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x18db38: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x18db38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
    // 0x18db3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18db3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18db40: 0x92020023  lbu         $v0, 0x23($s0)
    ctx->pc = 0x18db40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x18db44: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x18db44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x18db48: 0x92020022  lbu         $v0, 0x22($s0)
    ctx->pc = 0x18db48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x18db4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18DB4Cu;
    {
        const bool branch_taken_0x18db4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB4Cu;
        // 0x18db50: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db4c) {
            ctx->pc = 0x18DB68u;
            goto label_18db68;
        }
    }
    ctx->pc = 0x18DB54u;
    // 0x18db54: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x18db54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x18db58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DB58u;
    {
        const bool branch_taken_0x18db58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB58u;
        // 0x18db5c: 0x24030063  addiu       $v1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db58) {
            ctx->pc = 0x18DB6Cu;
            goto label_18db6c;
        }
    }
    ctx->pc = 0x18DB60u;
    // 0x18db60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18DB60u;
    {
        const bool branch_taken_0x18db60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB60u;
        // 0x18db64: 0x92030022  lbu         $v1, 0x22($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db60) {
            ctx->pc = 0x18DB6Cu;
            goto label_18db6c;
        }
    }
    ctx->pc = 0x18DB68u;
label_18db68:
    // 0x18db68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18db68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18db6c:
    // 0x18db6c: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x18db6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x18db70: 0xc063436  jal         func_18D0D8
    ctx->pc = 0x18DB70u;
    SET_GPR_U32(ctx, 31, 0x18DB78u);
    ctx->pc = 0x18DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB70u;
    // 0x18db74: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D0D8u, 0x18DB70u, 0x18DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB78u;
label_18db78:
    // 0x18db78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18db78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18db7c: 0xc063696  jal         func_18DA58
    ctx->pc = 0x18DB7Cu;
    SET_GPR_U32(ctx, 31, 0x18DB84u);
    ctx->pc = 0x18DB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB7Cu;
    // 0x18db80: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DA58u, 0x18DB7Cu, 0x18DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB84u;
label_18db84:
    // 0x18db84: 0x2403ffe2  addiu       $v1, $zero, -0x1E
    ctx->pc = 0x18db84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
    // 0x18db88: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x18db88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x18db8c: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x18db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x18db90: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x18db90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x18db94: 0x2484ae28  addiu       $a0, $a0, -0x51D8
    ctx->pc = 0x18db94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946344));
    // 0x18db98: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x18db98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x18db9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x18db9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x18dba0: 0x24a5ae18  addiu       $a1, $a1, -0x51E8
    ctx->pc = 0x18dba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946328));
    // 0x18dba4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x18dba4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x18dba8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x18dba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18dbac: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x18dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
    // 0x18dbb0: 0x9203003b  lbu         $v1, 0x3B($s0)
    ctx->pc = 0x18dbb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 59)));
    // 0x18dbb4: 0xae230040  sw          $v1, 0x40($s1)
    ctx->pc = 0x18dbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
    // 0x18dbb8: 0x9202003e  lbu         $v0, 0x3E($s0)
    ctx->pc = 0x18dbb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 62)));
    // 0x18dbbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dbc0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dbc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dbc4: 0xae230044  sw          $v1, 0x44($s1)
    ctx->pc = 0x18dbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 3));
    // 0x18dbc8: 0x9202003f  lbu         $v0, 0x3F($s0)
    ctx->pc = 0x18dbc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x18dbcc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x18dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x18dbd0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dbd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dbd4: 0xae230150  sw          $v1, 0x150($s1)
    ctx->pc = 0x18dbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 3));
    // 0x18dbd8: 0x9202003f  lbu         $v0, 0x3F($s0)
    ctx->pc = 0x18dbd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x18dbdc: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x18DBDCu;
    {
        const bool branch_taken_0x18dbdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x18DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBDCu;
        // 0x18dbe0: 0x92020040  lbu         $v0, 0x40($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dbdc) {
            ctx->pc = 0x18DBF4u;
            goto label_18dbf4;
        }
    }
    ctx->pc = 0x18DBE4u;
    // 0x18dbe4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x18dbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x18dbe8: 0x2463ae20  addiu       $v1, $v1, -0x51E0
    ctx->pc = 0x18dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946336));
    // 0x18dbec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18DBECu;
    {
        const bool branch_taken_0x18dbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBECu;
        // 0x18dbf0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dbec) {
            ctx->pc = 0x18DC00u;
            goto label_18dc00;
        }
    }
    ctx->pc = 0x18DBF4u;
label_18dbf4:
    // 0x18dbf4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x18dbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x18dbf8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x18dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x18dbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18dc00:
    // 0x18dc00: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x18dc00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dc04: 0xae240048  sw          $a0, 0x48($s1)
    ctx->pc = 0x18dc04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 4));
    // 0x18dc08: 0x9202004b  lbu         $v0, 0x4B($s0)
    ctx->pc = 0x18dc08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 75)));
    // 0x18dc0c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x18DC0Cu;
    {
        const bool branch_taken_0x18dc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18dc0c) {
            ctx->pc = 0x18DC10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DC0Cu;
            // 0x18dc10: 0xae20006c  sw          $zero, 0x6C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DC28u;
            goto label_18dc28;
        }
    }
    ctx->pc = 0x18DC14u;
    // 0x18dc14: 0x9202004a  lbu         $v0, 0x4A($s0)
    ctx->pc = 0x18dc14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x18dc18: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x18dc18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x18dc1c: 0x9203004a  lbu         $v1, 0x4A($s0)
    ctx->pc = 0x18dc1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x18dc20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18DC20u;
    {
        const bool branch_taken_0x18dc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC20u;
        // 0x18dc24: 0xae230088  sw          $v1, 0x88($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc20) {
            ctx->pc = 0x18DC2Cu;
            goto label_18dc2c;
        }
    }
    ctx->pc = 0x18DC28u;
label_18dc28:
    // 0x18dc28: 0xae200088  sw          $zero, 0x88($s1)
    ctx->pc = 0x18dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 0));
label_18dc2c:
    // 0x18dc2c: 0x92020041  lbu         $v0, 0x41($s0)
    ctx->pc = 0x18dc2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 65)));
    // 0x18dc30: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x18dc30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x18dc34: 0x92030042  lbu         $v1, 0x42($s0)
    ctx->pc = 0x18dc34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18dc38: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x18dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x18dc3c: 0x92020043  lbu         $v0, 0x43($s0)
    ctx->pc = 0x18dc3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 67)));
    // 0x18dc40: 0xae220054  sw          $v0, 0x54($s1)
    ctx->pc = 0x18dc40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    // 0x18dc44: 0x92030045  lbu         $v1, 0x45($s0)
    ctx->pc = 0x18dc44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x18dc48: 0xae230144  sw          $v1, 0x144($s1)
    ctx->pc = 0x18dc48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 3));
    // 0x18dc4c: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x18dc4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x18dc50: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x18dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x18dc54: 0x92030051  lbu         $v1, 0x51($s0)
    ctx->pc = 0x18dc54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 81)));
    // 0x18dc58: 0xae23005c  sw          $v1, 0x5C($s1)
    ctx->pc = 0x18dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 3));
    // 0x18dc5c: 0x92020050  lbu         $v0, 0x50($s0)
    ctx->pc = 0x18dc5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x18dc60: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x18dc60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x18dc64: 0x92030049  lbu         $v1, 0x49($s0)
    ctx->pc = 0x18dc64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x18dc68: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x18DC68u;
    {
        const bool branch_taken_0x18dc68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DC68u;
        // 0x18dc6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dc68) {
            ctx->pc = 0x18DCBCu;
            goto label_18dcbc;
        }
    }
    ctx->pc = 0x18DC70u;
    // 0x18dc70: 0x92020048  lbu         $v0, 0x48($s0)
    ctx->pc = 0x18dc70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x18dc74: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x18dc74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x18dc78: 0x24843df0  addiu       $a0, $a0, 0x3DF0
    ctx->pc = 0x18dc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15856));
    // 0x18dc7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dc80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dc80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dc84: 0xae230064  sw          $v1, 0x64($s1)
    ctx->pc = 0x18dc84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 3));
    // 0x18dc88: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x18dc88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x18dc8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dc90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dc90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dc94: 0xae230068  sw          $v1, 0x68($s1)
    ctx->pc = 0x18dc94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 3));
    // 0x18dc98: 0x92020048  lbu         $v0, 0x48($s0)
    ctx->pc = 0x18dc98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x18dc9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dca0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dca0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dca4: 0xae230080  sw          $v1, 0x80($s1)
    ctx->pc = 0x18dca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 3));
    // 0x18dca8: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x18dca8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x18dcac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dcb0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dcb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dcb4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x18DCB4u;
    {
        const bool branch_taken_0x18dcb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCB4u;
        // 0x18dcb8: 0xae230084  sw          $v1, 0x84($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dcb4) {
            ctx->pc = 0x18DD14u;
            goto label_18dd14;
        }
    }
    ctx->pc = 0x18DCBCu;
label_18dcbc:
    // 0x18dcbc: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x18DCBCu;
    {
        const bool branch_taken_0x18dcbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCBCu;
        // 0x18dcc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dcbc) {
            ctx->pc = 0x18DCFCu;
            goto label_18dcfc;
        }
    }
    ctx->pc = 0x18DCC4u;
    // 0x18dcc4: 0x92030048  lbu         $v1, 0x48($s0)
    ctx->pc = 0x18dcc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x18dcc8: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x18dcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x18dccc: 0x24843df0  addiu       $a0, $a0, 0x3DF0
    ctx->pc = 0x18dcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15856));
    // 0x18dcd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18dcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18dcd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18dcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18dcd8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x18dcd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18dcdc: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x18dcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x18dce0: 0x92030047  lbu         $v1, 0x47($s0)
    ctx->pc = 0x18dce0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x18dce4: 0xae250084  sw          $a1, 0x84($s1)
    ctx->pc = 0x18dce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 5));
    // 0x18dce8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18dce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18dcec: 0xae250080  sw          $a1, 0x80($s1)
    ctx->pc = 0x18dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 5));
    // 0x18dcf0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x18dcf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18dcf4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x18DCF4u;
    {
        const bool branch_taken_0x18dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DCF4u;
        // 0x18dcf8: 0xae220068  sw          $v0, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dcf4) {
            ctx->pc = 0x18DD14u;
            goto label_18dd14;
        }
    }
    ctx->pc = 0x18DCFCu;
label_18dcfc:
    // 0x18dcfc: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18DCFCu;
    {
        const bool branch_taken_0x18dcfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18dcfc) {
            ctx->pc = 0x18DD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DCFCu;
            // 0x18dd00: 0x9202004d  lbu         $v0, 0x4D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DD18u;
            goto label_18dd18;
        }
    }
    ctx->pc = 0x18DD04u;
    // 0x18dd04: 0xae230084  sw          $v1, 0x84($s1)
    ctx->pc = 0x18dd04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 3));
    // 0x18dd08: 0xae230064  sw          $v1, 0x64($s1)
    ctx->pc = 0x18dd08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 3));
    // 0x18dd0c: 0xae230068  sw          $v1, 0x68($s1)
    ctx->pc = 0x18dd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 3));
    // 0x18dd10: 0xae230080  sw          $v1, 0x80($s1)
    ctx->pc = 0x18dd10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 3));
label_18dd14:
    // 0x18dd14: 0x9202004d  lbu         $v0, 0x4D($s0)
    ctx->pc = 0x18dd14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
label_18dd18:
    // 0x18dd18: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x18dd18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x18dd1c: 0x24843dd0  addiu       $a0, $a0, 0x3DD0
    ctx->pc = 0x18dd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15824));
    // 0x18dd20: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18dd20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18dd24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dd28: 0x24a53e00  addiu       $a1, $a1, 0x3E00
    ctx->pc = 0x18dd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15872));
    // 0x18dd2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dd2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dd30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18dd30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18dd34: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x18dd34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x18dd38: 0x24160063  addiu       $s6, $zero, 0x63
    ctx->pc = 0x18dd38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18dd3c: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x18dd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
    // 0x18dd40: 0x9202004c  lbu         $v0, 0x4C($s0)
    ctx->pc = 0x18dd40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x18dd44: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dd48: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dd48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dd4c: 0xae230074  sw          $v1, 0x74($s1)
    ctx->pc = 0x18dd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 3));
    // 0x18dd50: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x18dd50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x18dd54: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x18dd54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x18dd58: 0x9203004e  lbu         $v1, 0x4E($s0)
    ctx->pc = 0x18dd58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x18dd5c: 0xae23007c  sw          $v1, 0x7C($s1)
    ctx->pc = 0x18dd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 3));
    // 0x18dd60: 0x9202004d  lbu         $v0, 0x4D($s0)
    ctx->pc = 0x18dd60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    // 0x18dd64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dd68: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dd68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dd6c: 0xae23008c  sw          $v1, 0x8C($s1)
    ctx->pc = 0x18dd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 3));
    // 0x18dd70: 0x9202004c  lbu         $v0, 0x4C($s0)
    ctx->pc = 0x18dd70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x18dd74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18dd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18dd78: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dd78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dd7c: 0xae230090  sw          $v1, 0x90($s1)
    ctx->pc = 0x18dd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 3));
    // 0x18dd80: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x18dd80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x18dd84: 0xae220094  sw          $v0, 0x94($s1)
    ctx->pc = 0x18dd84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
    // 0x18dd88: 0x9203004e  lbu         $v1, 0x4E($s0)
    ctx->pc = 0x18dd88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x18dd8c: 0xae230098  sw          $v1, 0x98($s1)
    ctx->pc = 0x18dd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 3));
    // 0x18dd90: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x18dd90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x18dd94: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x18dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x18dd98: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18dd98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18dd9c: 0xae2300a4  sw          $v1, 0xA4($s1)
    ctx->pc = 0x18dd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 3));
    // 0x18dda0: 0x9202003d  lbu         $v0, 0x3D($s0)
    ctx->pc = 0x18dda0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x18dda4: 0xae200154  sw          $zero, 0x154($s1)
    ctx->pc = 0x18dda4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 340), GPR_U32(ctx, 0));
    // 0x18dda8: 0xae2200a8  sw          $v0, 0xA8($s1)
    ctx->pc = 0x18dda8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
    // 0x18ddac: 0xae200158  sw          $zero, 0x158($s1)
    ctx->pc = 0x18ddacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 344), GPR_U32(ctx, 0));
    // 0x18ddb0: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18ddb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18ddb4: 0xae2200ac  sw          $v0, 0xAC($s1)
    ctx->pc = 0x18ddb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2));
    // 0x18ddb8: 0x92030024  lbu         $v1, 0x24($s0)
    ctx->pc = 0x18ddb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18ddbc: 0xae2300b0  sw          $v1, 0xB0($s1)
    ctx->pc = 0x18ddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 3));
    // 0x18ddc0: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x18ddc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x18ddc4: 0xae2200b4  sw          $v0, 0xB4($s1)
    ctx->pc = 0x18ddc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 2));
    // 0x18ddc8: 0x92030027  lbu         $v1, 0x27($s0)
    ctx->pc = 0x18ddc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
    // 0x18ddcc: 0xae2300b8  sw          $v1, 0xB8($s1)
    ctx->pc = 0x18ddccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 3));
    // 0x18ddd0: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x18ddd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18ddd4: 0xae2200bc  sw          $v0, 0xBC($s1)
    ctx->pc = 0x18ddd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
    // 0x18ddd8: 0x92030029  lbu         $v1, 0x29($s0)
    ctx->pc = 0x18ddd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x18dddc: 0xae2300c0  sw          $v1, 0xC0($s1)
    ctx->pc = 0x18dddcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 3));
    // 0x18dde0: 0x9202002a  lbu         $v0, 0x2A($s0)
    ctx->pc = 0x18dde0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x18dde4: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x18dde4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    // 0x18dde8: 0x9203002b  lbu         $v1, 0x2B($s0)
    ctx->pc = 0x18dde8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 43)));
    // 0x18ddec: 0xae2300c8  sw          $v1, 0xC8($s1)
    ctx->pc = 0x18ddecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 200), GPR_U32(ctx, 3));
    // 0x18ddf0: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x18ddf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x18ddf4: 0xae2200cc  sw          $v0, 0xCC($s1)
    ctx->pc = 0x18ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 2));
    // 0x18ddf8: 0x9203002d  lbu         $v1, 0x2D($s0)
    ctx->pc = 0x18ddf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x18ddfc: 0xae2300d0  sw          $v1, 0xD0($s1)
    ctx->pc = 0x18ddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 3));
    // 0x18de00: 0x9202002e  lbu         $v0, 0x2E($s0)
    ctx->pc = 0x18de00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x18de04: 0xae2200d4  sw          $v0, 0xD4($s1)
    ctx->pc = 0x18de04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 2));
    // 0x18de08: 0x9203002f  lbu         $v1, 0x2F($s0)
    ctx->pc = 0x18de08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 47)));
    // 0x18de0c: 0xae2300d8  sw          $v1, 0xD8($s1)
    ctx->pc = 0x18de0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 3));
    // 0x18de10: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x18de10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x18de14: 0xae2200dc  sw          $v0, 0xDC($s1)
    ctx->pc = 0x18de14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 2));
    // 0x18de18: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x18de18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x18de1c: 0xae2300e0  sw          $v1, 0xE0($s1)
    ctx->pc = 0x18de1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 3));
    // 0x18de20: 0x92020032  lbu         $v0, 0x32($s0)
    ctx->pc = 0x18de20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x18de24: 0xae2200e4  sw          $v0, 0xE4($s1)
    ctx->pc = 0x18de24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 2));
    // 0x18de28: 0x92030034  lbu         $v1, 0x34($s0)
    ctx->pc = 0x18de28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x18de2c: 0xae2300e8  sw          $v1, 0xE8($s1)
    ctx->pc = 0x18de2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 3));
    // 0x18de30: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x18de30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x18de34: 0xae2200ec  sw          $v0, 0xEC($s1)
    ctx->pc = 0x18de34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 2));
    // 0x18de38: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x18de38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x18de3c: 0xae2300fc  sw          $v1, 0xFC($s1)
    ctx->pc = 0x18de3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 3));
    // 0x18de40: 0xc063472  jal         func_18D1C8
    ctx->pc = 0x18DE40u;
    SET_GPR_U32(ctx, 31, 0x18DE48u);
    ctx->pc = 0x18DE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE40u;
    // 0x18de44: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1C8u, 0x18DE40u, 0x18DE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE48u;
label_18de48:
    // 0x18de48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18de48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18de4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de50: 0xc0772aa  jal         func_1DCAA8
    ctx->pc = 0x18DE50u;
    SET_GPR_U32(ctx, 31, 0x18DE58u);
    ctx->pc = 0x18DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE50u;
    // 0x18de54: 0xae220148  sw          $v0, 0x148($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCAA8u, 0x18DE50u, 0x18DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE58u;
label_18de58:
    // 0x18de58: 0xc063466  jal         func_18D198
    ctx->pc = 0x18DE58u;
    SET_GPR_U32(ctx, 31, 0x18DE60u);
    ctx->pc = 0x18DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE58u;
    // 0x18de5c: 0x92040023  lbu         $a0, 0x23($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D198u, 0x18DE58u, 0x18DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE60u;
label_18de60:
    // 0x18de60: 0x29940  sll         $s3, $v0, 5
    ctx->pc = 0x18de60u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x18de64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18de64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18de68: 0xc06387e  jal         func_18E1F8
    ctx->pc = 0x18DE68u;
    SET_GPR_U32(ctx, 31, 0x18DE70u);
    ctx->pc = 0x18DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE68u;
    // 0x18de6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E1F8u, 0x18DE68u, 0x18DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE70u;
label_18de70:
    // 0x18de70: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x18de70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x18de74: 0x24553dc0  addiu       $s5, $v0, 0x3DC0
    ctx->pc = 0x18de74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 15808));
    // 0x18de78: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x18de78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18de7c: 0x0  nop
    ctx->pc = 0x18de7cu;
    // NOP
label_18de80:
    // 0x18de80: 0x2552021  addu        $a0, $s2, $s5
    ctx->pc = 0x18de80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x18de84: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x18de84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x18de88: 0x90900000  lbu         $s0, 0x0($a0)
    ctx->pc = 0x18de88u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18de8c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x18de8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x18de90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18de90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18de94: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x18de94u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x18de98: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x18DE98u;
    SET_GPR_U32(ctx, 31, 0x18DEA0u);
    ctx->pc = 0x18DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DE98u;
    // 0x18de9c: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x18DE98u, 0x18DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEA0u;
label_18dea0:
    // 0x18dea0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x18dea0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x18dea4: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x18DEA4u;
    {
        const bool branch_taken_0x18dea4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dea4) {
            ctx->pc = 0x18DEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18DEA4u;
            // 0x18dea8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18DEACu;
            goto label_18deac;
        }
    }
    ctx->pc = 0x18DEACu;
label_18deac:
    // 0x18deac: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x18deacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x18deb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18deb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18deb4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x18deb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18deb8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18deb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x18debc: 0x74001b  divu        $zero, $v1, $s4
    ctx->pc = 0x18debcu;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x18dec0: 0x1812  mflo        $v1
    ctx->pc = 0x18dec0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x18dec4: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x18dec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x18dec8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18DEC8u;
    {
        const bool branch_taken_0x18dec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEC8u;
        // 0x18decc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dec8) {
            ctx->pc = 0x18DED4u;
            goto label_18ded4;
        }
    }
    ctx->pc = 0x18DED0u;
    // 0x18ded0: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x18ded0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
label_18ded4:
    // 0x18ded4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18ded8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x18ded8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18dedc: 0x2e430010  sltiu       $v1, $s2, 0x10
    ctx->pc = 0x18dedcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x18dee0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x18DEE0u;
    {
        const bool branch_taken_0x18dee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DEE0u;
        // 0x18dee4: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dee0) {
            ctx->pc = 0x18DE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18de80;
        }
    }
    ctx->pc = 0x18DEE8u;
    // 0x18dee8: 0xc063624  jal         func_18D890
    ctx->pc = 0x18DEE8u;
    SET_GPR_U32(ctx, 31, 0x18DEF0u);
    ctx->pc = 0x18DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DEE8u;
    // 0x18deec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D890u, 0x18DEE8u, 0x18DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEF0u;
label_18def0:
    // 0x18def0: 0xc06365c  jal         func_18D970
    ctx->pc = 0x18DEF0u;
    SET_GPR_U32(ctx, 31, 0x18DEF8u);
    ctx->pc = 0x18DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DEF0u;
    // 0x18def4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D970u, 0x18DEF0u, 0x18DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEF8u;
label_18def8:
    // 0x18def8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x18def8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18defc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x18defcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18df00: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x18df00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18df04: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x18df04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18df08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18df08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18df0c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x18df0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18df10: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x18df10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18df14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18df14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18df18: 0x3e00008  jr          $ra
    ctx->pc = 0x18DF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DF18u;
        // 0x18df1c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DF20u;
}
