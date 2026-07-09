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

// Function: sub_00506450
// Address: 0x506450 - 0x506518
void sub_00506450_0x506450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00506450_0x506450");
#endif

    switch (ctx->pc) {
        case 0x50646cu: goto label_50646c;
        case 0x50647cu: goto label_50647c;
        case 0x5064e0u: goto label_5064e0;
        default: break;
    }

    ctx->pc = 0x506450u;

    // 0x506450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x506450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x506454: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x506454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x506458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x506458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x50645c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50645cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x506460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x506464: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x506464u;
    SET_GPR_U32(ctx, 31, 0x50646Cu);
    ctx->pc = 0x506468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506464u;
    // 0x506468: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x506464u, 0x50646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50646Cu;
label_50646c:
    // 0x50646c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x50646Cu;
    {
        const bool branch_taken_0x50646c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50646Cu;
        // 0x506470: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50646c) {
            ctx->pc = 0x506500u;
            goto label_506500;
        }
    }
    ctx->pc = 0x506474u;
    // 0x506474: 0xc15709a  jal         func_55C268
    ctx->pc = 0x506474u;
    SET_GPR_U32(ctx, 31, 0x50647Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x506474u, 0x50647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50647Cu;
label_50647c:
    // 0x50647c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x50647cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x506480: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x506480u;
    {
        const bool branch_taken_0x506480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x506484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506480u;
        // 0x506484: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506480) {
            ctx->pc = 0x506500u;
            goto label_506500;
        }
    }
    ctx->pc = 0x506488u;
    // 0x506488: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x506488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50648c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x50648cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x506490: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x506490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x506494: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x506494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x506498: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x506498u;
    {
        const bool branch_taken_0x506498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506498u;
        // 0x50649c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506498) {
            ctx->pc = 0x5064C0u;
            goto label_5064c0;
        }
    }
    ctx->pc = 0x5064A0u;
    // 0x5064a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5064a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5064a4: 0x24421b70  addiu       $v0, $v0, 0x1B70
    ctx->pc = 0x5064a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7024));
    // 0x5064a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5064a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5064ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5064acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5064b0: 0x800008  jr          $a0
    ctx->pc = 0x5064B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5064B8u: goto label_5064b8;
            case 0x5064C0u: goto label_5064c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5064B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5064B8u;
label_5064b8:
    // 0x5064b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5064B8u;
    {
        const bool branch_taken_0x5064b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5064BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5064B8u;
        // 0x5064bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5064b8) {
            ctx->pc = 0x5064C4u;
            goto label_5064c4;
        }
    }
    ctx->pc = 0x5064C0u;
label_5064c0:
    // 0x5064c0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5064c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5064c4:
    // 0x5064c4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5064c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5064c8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5064c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5064cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5064CCu;
    {
        const bool branch_taken_0x5064cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5064cc) {
            ctx->pc = 0x5064D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5064CCu;
            // 0x5064d0: 0x92020225  lbu         $v0, 0x225($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5064F4u;
            goto label_5064f4;
        }
    }
    ctx->pc = 0x5064D4u;
    // 0x5064d4: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x5064d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x5064d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5064D8u;
    SET_GPR_U32(ctx, 31, 0x5064E0u);
    ctx->pc = 0x5064DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5064D8u;
    // 0x5064dc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5064D8u, 0x5064E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5064E0u;
label_5064e0:
    // 0x5064e0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x5064e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x5064e4: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x5064e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x5064e8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5064e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5064ec: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x5064ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5064f0: 0x92020225  lbu         $v0, 0x225($s0)
    ctx->pc = 0x5064f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
label_5064f4:
    // 0x5064f4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5064f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5064f8: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5064f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5064fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5064fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_506500:
    // 0x506500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x506500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x506504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x506504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x506508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x506508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50650c: 0x3e00008  jr          $ra
    ctx->pc = 0x50650Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50650Cu;
        // 0x506510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50650Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506514u;
    // 0x506514: 0x0  nop
    ctx->pc = 0x506514u;
    // NOP
}
