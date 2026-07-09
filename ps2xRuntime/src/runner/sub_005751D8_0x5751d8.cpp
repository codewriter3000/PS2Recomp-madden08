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

// Function: sub_005751D8
// Address: 0x5751d8 - 0x5752b8
void sub_005751D8_0x5751d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005751D8_0x5751d8");
#endif

    switch (ctx->pc) {
        case 0x57527cu: goto label_57527c;
        case 0x575298u: goto label_575298;
        default: break;
    }

    ctx->pc = 0x5751d8u;

    // 0x5751d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5751d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5751dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5751dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5751e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5751e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5751e4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x5751e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x5751e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5751e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5751ec: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x5751ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x5751f0: 0x2c62005a  sltiu       $v0, $v1, 0x5A
    ctx->pc = 0x5751f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x5751f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5751F4u;
    {
        const bool branch_taken_0x5751f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5751F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5751F4u;
        // 0x5751f8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5751f4) {
            ctx->pc = 0x575214u;
            goto label_575214;
        }
    }
    ctx->pc = 0x5751FCu;
    // 0x5751fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5751fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x575200: 0x24427270  addiu       $v0, $v0, 0x7270
    ctx->pc = 0x575200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29296));
    // 0x575204: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x575204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x575208: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x575208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57520c: 0x800008  jr          $a0
    ctx->pc = 0x57520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x575214u: goto label_575214;
            case 0x57525Cu: goto label_57525c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57520Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x575214u;
label_575214:
    // 0x575214: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x575214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x575218: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x575218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x57521c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x57521cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x575220: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x575220u;
    {
        const bool branch_taken_0x575220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x575224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575220u;
        // 0x575224: 0x2882001a  slti        $v0, $a0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575220) {
            ctx->pc = 0x575244u;
            goto label_575244;
        }
    }
    ctx->pc = 0x575228u;
    // 0x575228: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x575228u;
    {
        const bool branch_taken_0x575228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575228u;
        // 0x57522c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575228) {
            ctx->pc = 0x575250u;
            goto label_575250;
        }
    }
    ctx->pc = 0x575230u;
    // 0x575230: 0x28820063  slti        $v0, $a0, 0x63
    ctx->pc = 0x575230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x575234: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x575234u;
    {
        const bool branch_taken_0x575234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x575238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575234u;
        // 0x575238: 0x28820060  slti        $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575234) {
            ctx->pc = 0x57524Cu;
            goto label_57524c;
        }
    }
    ctx->pc = 0x57523Cu;
    // 0x57523c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57523Cu;
    {
        const bool branch_taken_0x57523c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x575240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57523Cu;
        // 0x575240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57523c) {
            ctx->pc = 0x575250u;
            goto label_575250;
        }
    }
    ctx->pc = 0x575244u;
label_575244:
    // 0x575244: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x575244u;
    {
        const bool branch_taken_0x575244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575244u;
        // 0x575248: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575244) {
            ctx->pc = 0x575250u;
            goto label_575250;
        }
    }
    ctx->pc = 0x57524Cu;
label_57524c:
    // 0x57524c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57524cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_575250:
    // 0x575250: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x575250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x575254: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x575254u;
    {
        const bool branch_taken_0x575254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x575254) {
            ctx->pc = 0x575258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575254u;
            // 0x575258: 0x90a20225  lbu         $v0, 0x225($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575264u;
            goto label_575264;
        }
    }
    ctx->pc = 0x57525Cu;
label_57525c:
    // 0x57525c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x57525Cu;
    {
        const bool branch_taken_0x57525c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57525Cu;
        // 0x575260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57525c) {
            ctx->pc = 0x575274u;
            goto label_575274;
        }
    }
    ctx->pc = 0x575264u;
label_575264:
    // 0x575264: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x575264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x575268: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x575268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x57526c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x57526cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x575270: 0x62802b  sltu        $s0, $v1, $v0
    ctx->pc = 0x575270u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_575274:
    // 0x575274: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x575274u;
    SET_GPR_U32(ctx, 31, 0x57527Cu);
    ctx->pc = 0x575278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575274u;
    // 0x575278: 0x8ca40324  lw          $a0, 0x324($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x575274u, 0x57527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57527Cu;
label_57527c:
    // 0x57527c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x57527cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x575280: 0x3842009b  xori        $v0, $v0, 0x9B
    ctx->pc = 0x575280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)155);
    // 0x575284: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x575284u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x575288: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x575288u;
    {
        const bool branch_taken_0x575288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575288u;
        // 0x57528c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575288) {
            ctx->pc = 0x5752A4u;
            goto label_5752a4;
        }
    }
    ctx->pc = 0x575290u;
    // 0x575290: 0xc15709a  jal         func_55C268
    ctx->pc = 0x575290u;
    SET_GPR_U32(ctx, 31, 0x575298u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x575290u, 0x575298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575298u;
label_575298:
    // 0x575298: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x575298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x57529c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x57529cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5752a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5752a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5752a4:
    // 0x5752a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5752a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5752a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5752a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5752ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5752ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5752B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5752ACu;
        // 0x5752b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5752ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5752B4u;
    // 0x5752b4: 0x0  nop
    ctx->pc = 0x5752b4u;
    // NOP
}
