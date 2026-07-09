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

// Function: FUN_004f3938
// Address: 0x4f3938 - 0x4f3cc8
void FUN_004f3938_0x4f3938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f3938_0x4f3938");
#endif

    switch (ctx->pc) {
        case 0x4f395cu: goto label_4f395c;
        case 0x4f3968u: goto label_4f3968;
        case 0x4f3978u: goto label_4f3978;
        case 0x4f39a4u: goto label_4f39a4;
        case 0x4f39d0u: goto label_4f39d0;
        case 0x4f3a14u: goto label_4f3a14;
        case 0x4f3a24u: goto label_4f3a24;
        case 0x4f3a2cu: goto label_4f3a2c;
        case 0x4f3a50u: goto label_4f3a50;
        case 0x4f3a60u: goto label_4f3a60;
        case 0x4f3a70u: goto label_4f3a70;
        case 0x4f3a88u: goto label_4f3a88;
        case 0x4f3accu: goto label_4f3acc;
        case 0x4f3ae4u: goto label_4f3ae4;
        case 0x4f3b5cu: goto label_4f3b5c;
        case 0x4f3b74u: goto label_4f3b74;
        case 0x4f3b88u: goto label_4f3b88;
        case 0x4f3b9cu: goto label_4f3b9c;
        case 0x4f3bacu: goto label_4f3bac;
        case 0x4f3bc8u: goto label_4f3bc8;
        case 0x4f3becu: goto label_4f3bec;
        case 0x4f3c1cu: goto label_4f3c1c;
        case 0x4f3c30u: goto label_4f3c30;
        case 0x4f3c54u: goto label_4f3c54;
        case 0x4f3c74u: goto label_4f3c74;
        case 0x4f3ca0u: goto label_4f3ca0;
        default: break;
    }

    ctx->pc = 0x4f3938u;

    // 0x4f3938: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4f3938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4f393c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4f393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4f3940: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f3940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3944: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4f3944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4f3948: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4f3948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4f394c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4f394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4f3950: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f3950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f3954: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F3954u;
    SET_GPR_U32(ctx, 31, 0x4F395Cu);
    ctx->pc = 0x4F3958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3954u;
    // 0x4f3958: 0x26330150  addiu       $s3, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F3954u, 0x4F395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F395Cu;
label_4f395c:
    // 0x4f395c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f395cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3960: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3960u;
    SET_GPR_U32(ctx, 31, 0x4F3968u);
    ctx->pc = 0x4F3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3960u;
    // 0x4f3964: 0x92120015  lbu         $s2, 0x15($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3960u, 0x4F3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3968u;
label_4f3968:
    // 0x4f3968: 0x5622005a  bnel        $s1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4F3968u;
    {
        const bool branch_taken_0x4f3968 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f3968) {
            ctx->pc = 0x4F396Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3968u;
            // 0x4f396c: 0x8e220150  lw          $v0, 0x150($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3AD4u;
            goto label_4f3ad4;
        }
    }
    ctx->pc = 0x4F3970u;
    // 0x4f3970: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4F3970u;
    SET_GPR_U32(ctx, 31, 0x4F3978u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4F3970u, 0x4F3978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3978u;
label_4f3978:
    // 0x4f3978: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f3978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f397c: 0x14430051  bne         $v0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x4F397Cu;
    {
        const bool branch_taken_0x4f397c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F3980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F397Cu;
        // 0x4f3980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f397c) {
            ctx->pc = 0x4F3AC4u;
            goto label_4f3ac4;
        }
    }
    ctx->pc = 0x4F3984u;
    // 0x4f3984: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3988: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x4f3988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x4f398c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4F398Cu;
    {
        const bool branch_taken_0x4f398c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F398Cu;
        // 0x4f3990: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f398c) {
            ctx->pc = 0x4F39F0u;
            goto label_4f39f0;
        }
    }
    ctx->pc = 0x4F3994u;
    // 0x4f3994: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F3994u;
    {
        const bool branch_taken_0x4f3994 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3994u;
        // 0x4f3998: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3994) {
            ctx->pc = 0x4F39C0u;
            goto label_4f39c0;
        }
    }
    ctx->pc = 0x4F399Cu;
    // 0x4f399c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4F399Cu;
    SET_GPR_U32(ctx, 31, 0x4F39A4u);
    ctx->pc = 0x4F39A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F399Cu;
    // 0x4f39a0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4F399Cu, 0x4F39A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F39A4u;
label_4f39a4:
    // 0x4f39a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4f39a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f39a8: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4f39a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4f39ac: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F39ACu;
    {
        const bool branch_taken_0x4f39ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F39B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F39ACu;
        // 0x4f39b0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f39ac) {
            ctx->pc = 0x4F39D4u;
            goto label_4f39d4;
        }
    }
    ctx->pc = 0x4F39B4u;
    // 0x4f39b4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x4f39b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x4f39b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F39B8u;
    {
        const bool branch_taken_0x4f39b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F39B8u;
        // 0x4f39bc: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f39b8) {
            ctx->pc = 0x4F39D0u;
            goto label_4f39d0;
        }
    }
    ctx->pc = 0x4F39C0u;
label_4f39c0:
    // 0x4f39c0: 0x52420004  beql        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F39C0u;
    {
        const bool branch_taken_0x4f39c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f39c0) {
            ctx->pc = 0x4F39C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F39C0u;
            // 0x4f39c4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F39D4u;
            goto label_4f39d4;
        }
    }
    ctx->pc = 0x4F39C8u;
    // 0x4f39c8: 0xc13d3e0  jal         func_4F4F80
    ctx->pc = 0x4F39C8u;
    SET_GPR_U32(ctx, 31, 0x4F39D0u);
    ctx->pc = 0x4F39CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F39C8u;
    // 0x4f39cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F4F80u, 0x4F39C8u, 0x4F39D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F39D0u;
label_4f39d0:
    // 0x4f39d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f39d4:
    // 0x4f39d4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x4f39d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4f39d8: 0x2404dfff  addiu       $a0, $zero, -0x2001
    ctx->pc = 0x4f39d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f39dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f39dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f39e0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f39e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f39e4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f39e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f39e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F39E8u;
    {
        const bool branch_taken_0x4f39e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F39ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F39E8u;
        // 0x4f39ec: 0xa2000016  sb          $zero, 0x16($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f39e8) {
            ctx->pc = 0x4F3A2Cu;
            goto label_4f3a2c;
        }
    }
    ctx->pc = 0x4F39F0u;
label_4f39f0:
    // 0x4f39f0: 0x92030017  lbu         $v1, 0x17($s0)
    ctx->pc = 0x4f39f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 23)));
    // 0x4f39f4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4f39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4f39f8: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F39F8u;
    {
        const bool branch_taken_0x4f39f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f39f8) {
            ctx->pc = 0x4F39FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F39F8u;
            // 0x4f39fc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3A30u;
            goto label_4f3a30;
        }
    }
    ctx->pc = 0x4F3A00u;
    // 0x4f3a00: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x4f3a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f3a04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F3A04u;
    {
        const bool branch_taken_0x4f3a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3A04u;
        // 0x4f3a08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3a04) {
            ctx->pc = 0x4F3A1Cu;
            goto label_4f3a1c;
        }
    }
    ctx->pc = 0x4F3A0Cu;
    // 0x4f3a0c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4F3A0Cu;
    SET_GPR_U32(ctx, 31, 0x4F3A14u);
    ctx->pc = 0x4F3A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A0Cu;
    // 0x4f3a10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4F3A0Cu, 0x4F3A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A14u;
label_4f3a14:
    // 0x4f3a14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3A14u;
    {
        const bool branch_taken_0x4f3a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3a14) {
            ctx->pc = 0x4F3A24u;
            goto label_4f3a24;
        }
    }
    ctx->pc = 0x4F3A1Cu;
label_4f3a1c:
    // 0x4f3a1c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4F3A1Cu;
    SET_GPR_U32(ctx, 31, 0x4F3A24u);
    ctx->pc = 0x4F3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A1Cu;
    // 0x4f3a20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4F3A1Cu, 0x4F3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A24u;
label_4f3a24:
    // 0x4f3a24: 0xc12b2c2  jal         func_4ACB08
    ctx->pc = 0x4F3A24u;
    SET_GPR_U32(ctx, 31, 0x4F3A2Cu);
    ctx->pc = 0x4F3A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A24u;
    // 0x4f3a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACB08u, 0x4F3A24u, 0x4F3A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A2Cu;
label_4f3a2c:
    // 0x4f3a2c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3a30:
    // 0x4f3a30: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f3a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f3a34: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x4F3A34u;
    {
        const bool branch_taken_0x4f3a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3A34u;
        // 0x4f3a38: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3a34) {
            ctx->pc = 0x4F3CA8u;
            goto label_4f3ca8;
        }
    }
    ctx->pc = 0x4F3A3Cu;
    // 0x4f3a3c: 0x56430017  bnel        $s2, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F3A3Cu;
    {
        const bool branch_taken_0x4f3a3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f3a3c) {
            ctx->pc = 0x4F3A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3A3Cu;
            // 0x4f3a40: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3A9Cu;
            goto label_4f3a9c;
        }
    }
    ctx->pc = 0x4F3A44u;
    // 0x4f3a44: 0x92050014  lbu         $a1, 0x14($s0)
    ctx->pc = 0x4f3a44u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4f3a48: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F3A48u;
    SET_GPR_U32(ctx, 31, 0x4F3A50u);
    ctx->pc = 0x4F3A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A48u;
    // 0x4f3a4c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F3A48u, 0x4F3A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A50u;
label_4f3a50:
    // 0x4f3a50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3a54: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x4f3a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x4f3a58: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x4F3A58u;
    SET_GPR_U32(ctx, 31, 0x4F3A60u);
    ctx->pc = 0x4F3A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A58u;
    // 0x4f3a5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x4F3A58u, 0x4F3A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A60u;
label_4f3a60:
    // 0x4f3a60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4f3a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3a64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4f3a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f3a68: 0xc185da0  jal         func_617680
    ctx->pc = 0x4F3A68u;
    SET_GPR_U32(ctx, 31, 0x4F3A70u);
    ctx->pc = 0x4F3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A68u;
    // 0x4f3a6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x4F3A68u, 0x4F3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A70u;
label_4f3a70:
    // 0x4f3a70: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4f3a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3a74: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x4f3a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x4f3a78: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F3A78u;
    {
        const bool branch_taken_0x4f3a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3a78) {
            ctx->pc = 0x4F3A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3A78u;
            // 0x4f3a7c: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3A8Cu;
            goto label_4f3a8c;
        }
    }
    ctx->pc = 0x4F3A80u;
    // 0x4f3a80: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4F3A80u;
    SET_GPR_U32(ctx, 31, 0x4F3A88u);
    ctx->pc = 0x4F3A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3A80u;
    // 0x4f3a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4F3A80u, 0x4F3A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3A88u;
label_4f3a88:
    // 0x4f3a88: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3a8c:
    // 0x4f3a8c: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x4f3a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f3a90: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3a94: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f3a98: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3a9c:
    // 0x4f3a9c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4f3a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f3aa0: 0x8e2601c8  lw          $a2, 0x1C8($s1)
    ctx->pc = 0x4f3aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f3aa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4f3aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3aa8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3aac: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4f3aacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x4f3ab0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f3ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f3ab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ab8: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x4f3ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4f3abc: 0xae26020c  sw          $a2, 0x20C($s1)
    ctx->pc = 0x4f3abcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 6));
    // 0x4f3ac0: 0xae260210  sw          $a2, 0x210($s1)
    ctx->pc = 0x4f3ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 6));
label_4f3ac4:
    // 0x4f3ac4: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4F3AC4u;
    SET_GPR_U32(ctx, 31, 0x4F3ACCu);
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4F3AC4u, 0x4F3ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3ACCu;
label_4f3acc:
    // 0x4f3acc: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4F3ACCu;
    {
        const bool branch_taken_0x4f3acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3ACCu;
        // 0x4f3ad0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3acc) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3AD4u;
label_4f3ad4:
    // 0x4f3ad4: 0x26240260  addiu       $a0, $s1, 0x260
    ctx->pc = 0x4f3ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    // 0x4f3ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4f3ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4f3adc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4F3ADCu;
    SET_GPR_U32(ctx, 31, 0x4F3AE4u);
    ctx->pc = 0x4F3AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3ADCu;
    // 0x4f3ae0: 0xae220150  sw          $v0, 0x150($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4F3ADCu, 0x4F3AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3AE4u;
label_4f3ae4:
    // 0x4f3ae4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f3ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ae8: 0x12400039  beqz        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x4F3AE8u;
    {
        const bool branch_taken_0x4f3ae8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3AE8u;
        // 0x4f3aec: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3ae8) {
            ctx->pc = 0x4F3BD0u;
            goto label_4f3bd0;
        }
    }
    ctx->pc = 0x4F3AF0u;
    // 0x4f3af0: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4f3af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4f3af4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f3af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f3af8: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F3AF8u;
    {
        const bool branch_taken_0x4f3af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4F3AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3AF8u;
        // 0x4f3afc: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3af8) {
            ctx->pc = 0x4F3B24u;
            goto label_4f3b24;
        }
    }
    ctx->pc = 0x4F3B00u;
    // 0x4f3b00: 0x3c01460b  lui         $at, 0x460B
    ctx->pc = 0x4f3b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17931 << 16));
    // 0x4f3b04: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x4f3b04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x4f3b08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f3b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f3b0c: 0xc6220258  lwc1        $f2, 0x258($s1)
    ctx->pc = 0x4f3b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f3b10: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f3b10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f3b14: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f3b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f3b18: 0x0  nop
    ctx->pc = 0x4f3b18u;
    // NOP
    // 0x4f3b1c: 0x4502002d  bc1fl       . + 4 + (0x2D << 2)
    ctx->pc = 0x4F3B1Cu;
    {
        const bool branch_taken_0x4f3b1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f3b1c) {
            ctx->pc = 0x4F3B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3B1Cu;
            // 0x4f3b20: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3B24u;
label_4f3b24:
    // 0x4f3b24: 0x9223026f  lbu         $v1, 0x26F($s1)
    ctx->pc = 0x4f3b24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 623)));
    // 0x4f3b28: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f3b2c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F3B2Cu;
    {
        const bool branch_taken_0x4f3b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B2Cu;
        // 0x4f3b30: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b2c) {
            ctx->pc = 0x4F3B54u;
            goto label_4f3b54;
        }
    }
    ctx->pc = 0x4F3B34u;
    // 0x4f3b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F3B34u;
    {
        const bool branch_taken_0x4f3b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B34u;
        // 0x4f3b38: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b34) {
            ctx->pc = 0x4F3B4Cu;
            goto label_4f3b4c;
        }
    }
    ctx->pc = 0x4F3B3Cu;
    // 0x4f3b3c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F3B3Cu;
    {
        const bool branch_taken_0x4f3b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f3b3c) {
            ctx->pc = 0x4F3B54u;
            goto label_4f3b54;
        }
    }
    ctx->pc = 0x4F3B44u;
    // 0x4f3b44: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4F3B44u;
    {
        const bool branch_taken_0x4f3b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B44u;
        // 0x4f3b48: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b44) {
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3B4Cu;
label_4f3b4c:
    // 0x4f3b4c: 0x54620021  bnel        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4F3B4Cu;
    {
        const bool branch_taken_0x4f3b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f3b4c) {
            ctx->pc = 0x4F3B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3B4Cu;
            // 0x4f3b50: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3B54u;
label_4f3b54:
    // 0x4f3b54: 0xc13daf2  jal         func_4F6BC8
    ctx->pc = 0x4F3B54u;
    SET_GPR_U32(ctx, 31, 0x4F3B5Cu);
    ctx->pc = 0x4F3B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3B54u;
    // 0x4f3b58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6BC8u, 0x4F3B54u, 0x4F3B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B5Cu;
label_4f3b5c:
    // 0x4f3b5c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4f3b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4f3b60: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4f3b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4f3b64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F3B64u;
    {
        const bool branch_taken_0x4f3b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3B64u;
        // 0x4f3b68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3b64) {
            ctx->pc = 0x4F3B78u;
            goto label_4f3b78;
        }
    }
    ctx->pc = 0x4F3B6Cu;
    // 0x4f3b6c: 0xc177a36  jal         func_5DE8D8
    ctx->pc = 0x4F3B6Cu;
    SET_GPR_U32(ctx, 31, 0x4F3B74u);
    ctx->pc = 0x4F3B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3B6Cu;
    // 0x4f3b70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE8D8u, 0x4F3B6Cu, 0x4F3B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B74u;
label_4f3b74:
    // 0x4f3b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3b78:
    // 0x4f3b78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3b7c: 0xa262000e  sb          $v0, 0xE($s3)
    ctx->pc = 0x4f3b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f3b80: 0xc1392cc  jal         func_4E4B30
    ctx->pc = 0x4F3B80u;
    SET_GPR_U32(ctx, 31, 0x4F3B88u);
    ctx->pc = 0x4F3B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3B80u;
    // 0x4f3b84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B30u, 0x4F3B80u, 0x4F3B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B88u;
label_4f3b88:
    // 0x4f3b88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f3b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3b8c: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F3B8Cu;
    {
        const bool branch_taken_0x4f3b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f3b8c) {
            ctx->pc = 0x4F3B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3B8Cu;
            // 0x4f3b90: 0xa260000e  sb          $zero, 0xE($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 14), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3BD0u;
            goto label_4f3bd0;
        }
    }
    ctx->pc = 0x4F3B94u;
    // 0x4f3b94: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4F3B94u;
    SET_GPR_U32(ctx, 31, 0x4F3B9Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4F3B94u, 0x4F3B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3B9Cu;
label_4f3b9c:
    // 0x4f3b9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ba0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f3ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3ba4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4F3BA4u;
    SET_GPR_U32(ctx, 31, 0x4F3BACu);
    ctx->pc = 0x4F3BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3BA4u;
    // 0x4f3ba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4F3BA4u, 0x4F3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3BACu;
label_4f3bac:
    // 0x4f3bac: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4f3bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f3bb0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x4f3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4f3bb4: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4f3bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4f3bb8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4f3bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f3bbc: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x4f3bbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x4f3bc0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4F3BC0u;
    SET_GPR_U32(ctx, 31, 0x4F3BC8u);
    ctx->pc = 0x4F3BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3BC0u;
    // 0x4f3bc4: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4F3BC0u, 0x4F3BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3BC8u;
label_4f3bc8:
    // 0x4f3bc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3BC8u;
    {
        const bool branch_taken_0x4f3bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3BC8u;
        // 0x4f3bcc: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3bc8) {
            ctx->pc = 0x4F3BD4u;
            goto label_4f3bd4;
        }
    }
    ctx->pc = 0x4F3BD0u;
label_4f3bd0:
    // 0x4f3bd0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4f3bd4:
    // 0x4f3bd4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4f3bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4f3bd8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4F3BD8u;
    {
        const bool branch_taken_0x4f3bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3BD8u;
        // 0x4f3bdc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3bd8) {
            ctx->pc = 0x4F3CA8u;
            goto label_4f3ca8;
        }
    }
    ctx->pc = 0x4F3BE0u;
    // 0x4f3be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f3be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3be4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F3BE4u;
    SET_GPR_U32(ctx, 31, 0x4F3BECu);
    ctx->pc = 0x4F3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3BE4u;
    // 0x4f3be8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F3BE4u, 0x4F3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3BECu;
label_4f3bec:
    // 0x4f3bec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4f3becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3bf0: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4f3bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f3bf4: 0x8e2601c8  lw          $a2, 0x1C8($s1)
    ctx->pc = 0x4f3bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4f3bf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4f3bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3bfc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4f3bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4f3c00: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4f3c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x4f3c04: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4f3c04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4f3c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c0c: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x4f3c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4f3c10: 0xae26020c  sw          $a2, 0x20C($s1)
    ctx->pc = 0x4f3c10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 6));
    // 0x4f3c14: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4F3C14u;
    SET_GPR_U32(ctx, 31, 0x4F3C1Cu);
    ctx->pc = 0x4F3C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C14u;
    // 0x4f3c18: 0xae260210  sw          $a2, 0x210($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4F3C14u, 0x4F3C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C1Cu;
label_4f3c1c:
    // 0x4f3c1c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c24: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x4f3c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f3c28: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F3C28u;
    SET_GPR_U32(ctx, 31, 0x4F3C30u);
    ctx->pc = 0x4F3C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C28u;
    // 0x4f3c2c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F3C28u, 0x4F3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C30u;
label_4f3c30:
    // 0x4f3c30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4f3c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c34: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f3c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f3c38: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4F3C38u;
    {
        const bool branch_taken_0x4f3c38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3C38u;
        // 0x4f3c3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3c38) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3C40u;
    // 0x4f3c40: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c48: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x4f3c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4f3c4c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F3C4Cu;
    SET_GPR_U32(ctx, 31, 0x4F3C54u);
    ctx->pc = 0x4F3C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C4Cu;
    // 0x4f3c50: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F3C4Cu, 0x4F3C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C54u;
label_4f3c54:
    // 0x4f3c54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c58: 0x16120014  bne         $s0, $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F3C58u;
    {
        const bool branch_taken_0x4f3c58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4F3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3C58u;
        // 0x4f3c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3c58) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3C60u;
    // 0x4f3c60: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c68: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x4f3c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4f3c6c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F3C6Cu;
    SET_GPR_U32(ctx, 31, 0x4F3C74u);
    ctx->pc = 0x4F3C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C6Cu;
    // 0x4f3c70: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F3C6Cu, 0x4F3C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3C74u;
label_4f3c74:
    // 0x4f3c74: 0x1450000d  bne         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F3C74u;
    {
        const bool branch_taken_0x4f3c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4F3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3C74u;
        // 0x4f3c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3c74) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3C7Cu;
    // 0x4f3c7c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f3c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3c80: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x4f3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4f3c84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4f3c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f3c88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4f3c88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c8c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4f3c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f3c90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f3c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3c94: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x4f3c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f3c98: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4F3C98u;
    SET_GPR_U32(ctx, 31, 0x4F3CA0u);
    ctx->pc = 0x4F3C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3C98u;
    // 0x4f3c9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4F3C98u, 0x4F3CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3CA0u;
label_4f3ca0:
    // 0x4f3ca0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3CA0u;
    {
        const bool branch_taken_0x4f3ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3CA0u;
        // 0x4f3ca4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3ca0) {
            ctx->pc = 0x4F3CACu;
            goto label_4f3cac;
        }
    }
    ctx->pc = 0x4F3CA8u;
label_4f3ca8:
    // 0x4f3ca8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f3ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f3cac:
    // 0x4f3cac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4f3cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f3cb0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4f3cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f3cb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4f3cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f3cb8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4f3cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f3cbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f3cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3CC0u;
        // 0x4f3cc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3CC8u;
}
