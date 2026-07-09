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

// Function: sub_003FFFF8
// Address: 0x3ffff8 - 0x400198
void sub_003FFFF8_0x3ffff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FFFF8_0x3ffff8");
#endif

    switch (ctx->pc) {
        case 0x400040u: goto label_400040;
        case 0x40004cu: goto label_40004c;
        case 0x400060u: goto label_400060;
        case 0x400074u: goto label_400074;
        case 0x400088u: goto label_400088;
        case 0x400090u: goto label_400090;
        case 0x4000a8u: goto label_4000a8;
        case 0x4000d8u: goto label_4000d8;
        case 0x400114u: goto label_400114;
        case 0x400124u: goto label_400124;
        case 0x400130u: goto label_400130;
        case 0x400148u: goto label_400148;
        default: break;
    }

    ctx->pc = 0x3ffff8u;

    // 0x3ffff8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x3ffff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x3ffffc: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x3ffffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x400000: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x400000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x400004: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x400004u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x400008: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x400008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x40000c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x40000cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400010: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x400010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x400014: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x400014u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400018: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x400018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x40001c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x40001cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400020: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x400020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x400024: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x400024u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x400028: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x400028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x40002c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x40002cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x400030: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x400030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x400034: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x400034u;
    {
        const bool branch_taken_0x400034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400034u;
        // 0x400038: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400034) {
            ctx->pc = 0x400124u;
            goto label_400124;
        }
    }
    ctx->pc = 0x40003Cu;
    // 0x40003c: 0x0  nop
    ctx->pc = 0x40003cu;
    // NOP
label_400040:
    // 0x400040: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x400040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400044: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x400044u;
    SET_GPR_U32(ctx, 31, 0x40004Cu);
    ctx->pc = 0x400048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400044u;
    // 0x400048: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x400044u, 0x40004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40004Cu;
label_40004c:
    // 0x40004c: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x40004cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x400050: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400054: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x400054u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x400058: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400058u;
    SET_GPR_U32(ctx, 31, 0x400060u);
    ctx->pc = 0x40005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400058u;
    // 0x40005c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400058u, 0x400060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400060u;
label_400060:
    // 0x400060: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400064: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x400064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400068: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x400068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x40006c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40006Cu;
    SET_GPR_U32(ctx, 31, 0x400074u);
    ctx->pc = 0x400070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40006Cu;
    // 0x400070: 0x27c72a68  addiu       $a3, $fp, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40006Cu, 0x400074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400074u;
label_400074:
    // 0x400074: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x400074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400078: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x400078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x40007c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40007cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400080: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400080u;
    SET_GPR_U32(ctx, 31, 0x400088u);
    ctx->pc = 0x400084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400080u;
    // 0x400084: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400080u, 0x400088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400088u;
label_400088:
    // 0x400088: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x400088u;
    SET_GPR_U32(ctx, 31, 0x400090u);
    ctx->pc = 0x40008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400088u;
    // 0x40008c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x400088u, 0x400090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400090u;
label_400090:
    // 0x400090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x400090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400094: 0x5a00000d  blezl       $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x400094u;
    {
        const bool branch_taken_0x400094 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x400094) {
            ctx->pc = 0x400098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400094u;
            // 0x400098: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4000CCu;
            goto label_4000cc;
        }
    }
    ctx->pc = 0x40009Cu;
    // 0x40009c: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x40009cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x4000a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4000A0u;
    {
        const bool branch_taken_0x4000a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4000A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4000A0u;
        // 0x4000a4: 0x3a41821  addu        $v1, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4000a0) {
            ctx->pc = 0x4000B8u;
            goto label_4000b8;
        }
    }
    ctx->pc = 0x4000A8u;
label_4000a8:
    // 0x4000a8: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4000A8u;
    {
        const bool branch_taken_0x4000a8 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x4000ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4000A8u;
        // 0x4000ac: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4000a8) {
            ctx->pc = 0x4000C8u;
            goto label_4000c8;
        }
    }
    ctx->pc = 0x4000B0u;
    // 0x4000b0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4000b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4000b4: 0x2604ffff  addiu       $a0, $s0, -0x1
    ctx->pc = 0x4000b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_4000b8:
    // 0x4000b8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x4000b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4000bc: 0x28420021  slti        $v0, $v0, 0x21
    ctx->pc = 0x4000bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x4000c0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x4000C0u;
    {
        const bool branch_taken_0x4000c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4000c0) {
            ctx->pc = 0x4000C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4000C0u;
            // 0x4000c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4000A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4000a8;
        }
    }
    ctx->pc = 0x4000C8u;
label_4000c8:
    // 0x4000c8: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x4000c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_4000cc:
    // 0x4000cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4000CCu;
    {
        const bool branch_taken_0x4000cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4000D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4000CCu;
        // 0x4000d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4000cc) {
            ctx->pc = 0x4000F4u;
            goto label_4000f4;
        }
    }
    ctx->pc = 0x4000D4u;
    // 0x4000d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4000d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4000d8:
    // 0x4000d8: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x4000d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4000dc: 0x0  nop
    ctx->pc = 0x4000dcu;
    // NOP
    // 0x4000e0: 0x0  nop
    ctx->pc = 0x4000e0u;
    // NOP
    // 0x4000e4: 0x0  nop
    ctx->pc = 0x4000e4u;
    // NOP
    // 0x4000e8: 0x0  nop
    ctx->pc = 0x4000e8u;
    // NOP
    // 0x4000ec: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4000ECu;
    {
        const bool branch_taken_0x4000ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4000ec) {
            ctx->pc = 0x4000F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4000ECu;
            // 0x4000f0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4000D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4000d8;
        }
    }
    ctx->pc = 0x4000F4u;
label_4000f4:
    // 0x4000f4: 0xd51023  subu        $v0, $a2, $s5
    ctx->pc = 0x4000f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x4000f8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x4000f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4000fc: 0x57102a  slt         $v0, $v0, $s7
    ctx->pc = 0x4000fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x400100: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x400100u;
    {
        const bool branch_taken_0x400100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x400104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400100u;
        // 0x400104: 0xd23023  subu        $a2, $a2, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400100) {
            ctx->pc = 0x400164u;
            goto label_400164;
        }
    }
    ctx->pc = 0x400108u;
    // 0x400108: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x400108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x40010c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x40010Cu;
    SET_GPR_U32(ctx, 31, 0x400114u);
    ctx->pc = 0x400110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40010Cu;
    // 0x400110: 0x26450001  addiu       $a1, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x40010Cu, 0x400114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400114u;
label_400114:
    // 0x400114: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x400114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400118: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x400118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40011c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x40011Cu;
    SET_GPR_U32(ctx, 31, 0x400124u);
    ctx->pc = 0x400120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40011Cu;
    // 0x400120: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x40011Cu, 0x400124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400124u;
label_400124:
    // 0x400124: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x400124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400128: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x400128u;
    SET_GPR_U32(ctx, 31, 0x400130u);
    ctx->pc = 0x40012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400128u;
    // 0x40012c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x400128u, 0x400130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400130u;
label_400130:
    // 0x400130: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x400130u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400134: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x400134u;
    {
        const bool branch_taken_0x400134 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x400138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400134u;
        // 0x400138: 0x26710001  addiu       $s1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400134) {
            ctx->pc = 0x400164u;
            goto label_400164;
        }
    }
    ctx->pc = 0x40013Cu;
    // 0x40013c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x40013cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x400140: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x400140u;
    SET_GPR_U32(ctx, 31, 0x400148u);
    ctx->pc = 0x400144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400140u;
    // 0x400144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x400140u, 0x400148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400148u;
label_400148:
    // 0x400148: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x400148u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40014c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x40014Cu;
    {
        const bool branch_taken_0x40014c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x400150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40014Cu;
        // 0x400150: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40014c) {
            ctx->pc = 0x400164u;
            goto label_400164;
        }
    }
    ctx->pc = 0x400154u;
    // 0x400154: 0x538023  subu        $s0, $v0, $s3
    ctx->pc = 0x400154u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x400158: 0x2a030080  slti        $v1, $s0, 0x80
    ctx->pc = 0x400158u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x40015c: 0x5460ffb8  bnel        $v1, $zero, . + 4 + (-0x48 << 2)
    ctx->pc = 0x40015Cu;
    {
        const bool branch_taken_0x40015c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x40015c) {
            ctx->pc = 0x400160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40015Cu;
            // 0x400160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_400040;
        }
    }
    ctx->pc = 0x400164u;
label_400164:
    // 0x400164: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x400164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x400168: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x400168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x40016c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x40016cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x400170: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x400170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x400174: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x400174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x400178: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x400178u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x40017c: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x40017cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x400180: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x400180u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x400184: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x400184u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x400188: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x400188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x40018c: 0x3e00008  jr          $ra
    ctx->pc = 0x40018Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40018Cu;
        // 0x400190: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40018Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400194u;
    // 0x400194: 0x0  nop
    ctx->pc = 0x400194u;
    // NOP
}
