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

// Function: sub_006068E0
// Address: 0x6068e0 - 0x606980
void sub_006068E0_0x6068e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006068E0_0x6068e0");
#endif

    switch (ctx->pc) {
        case 0x606900u: goto label_606900;
        case 0x606908u: goto label_606908;
        case 0x606910u: goto label_606910;
        case 0x606934u: goto label_606934;
        default: break;
    }

    ctx->pc = 0x6068e0u;

    // 0x6068e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6068e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6068e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6068e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6068e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6068e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6068ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6068ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6068f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6068f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6068f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6068f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6068f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6068F8u;
    SET_GPR_U32(ctx, 31, 0x606900u);
    ctx->pc = 0x6068FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6068F8u;
    // 0x6068fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6068F8u, 0x606900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606900u;
label_606900:
    // 0x606900: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x606900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606904: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x606904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_606908:
    // 0x606908: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x606908u;
    SET_GPR_U32(ctx, 31, 0x606910u);
    ctx->pc = 0x60690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606908u;
    // 0x60690c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x606908u, 0x606910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606910u;
label_606910:
    // 0x606910: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x606910u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606914: 0x8c640414  lw          $a0, 0x414($v1)
    ctx->pc = 0x606914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1044)));
    // 0x606918: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x606918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x60691c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x60691Cu;
    {
        const bool branch_taken_0x60691c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60691c) {
            ctx->pc = 0x606920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60691Cu;
            // 0x606920: 0x8c62031c  lw          $v0, 0x31C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606940u;
            goto label_606940;
        }
    }
    ctx->pc = 0x606924u;
    // 0x606924: 0x58800006  blezl       $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x606924u;
    {
        const bool branch_taken_0x606924 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x606924) {
            ctx->pc = 0x606928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606924u;
            // 0x606928: 0x8c62031c  lw          $v0, 0x31C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606940u;
            goto label_606940;
        }
    }
    ctx->pc = 0x60692Cu;
    // 0x60692c: 0xc18194c  jal         func_606530
    ctx->pc = 0x60692Cu;
    SET_GPR_U32(ctx, 31, 0x606934u);
    ctx->pc = 0x606930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60692Cu;
    // 0x606930: 0x8c64031c  lw          $a0, 0x31C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x60692Cu, 0x606934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606934u;
label_606934:
    // 0x606934: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x606934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x606938: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x606938u;
    {
        const bool branch_taken_0x606938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606938u;
        // 0x60693c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606938) {
            ctx->pc = 0x606950u;
            goto label_606950;
        }
    }
    ctx->pc = 0x606940u;
label_606940:
    // 0x606940: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x606940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x606944: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x606944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x606948: 0x38630020  xori        $v1, $v1, 0x20
    ctx->pc = 0x606948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32);
    // 0x60694c: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x60694cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_606950:
    // 0x606950: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x606950u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x606954: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x606954u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x606958: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x606958u;
    {
        const bool branch_taken_0x606958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606958u;
        // 0x60695c: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606958) {
            ctx->pc = 0x606908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_606908;
        }
    }
    ctx->pc = 0x606960u;
    // 0x606960: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x606960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606964: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x606964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x606968: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x606968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60696c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x60696cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x606970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x606970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606974: 0x3e00008  jr          $ra
    ctx->pc = 0x606974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606974u;
        // 0x606978: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60697Cu;
    // 0x60697c: 0x0  nop
    ctx->pc = 0x60697cu;
    // NOP
}
