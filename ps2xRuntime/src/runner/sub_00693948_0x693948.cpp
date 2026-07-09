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

// Function: sub_00693948
// Address: 0x693948 - 0x6939b8
void sub_00693948_0x693948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693948_0x693948");
#endif

    switch (ctx->pc) {
        case 0x69395cu: goto label_69395c;
        case 0x693964u: goto label_693964;
        case 0x69396cu: goto label_69396c;
        case 0x693974u: goto label_693974;
        case 0x693984u: goto label_693984;
        case 0x693994u: goto label_693994;
        case 0x6939a4u: goto label_6939a4;
        default: break;
    }

    ctx->pc = 0x693948u;

    // 0x693948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x693948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69394c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69394cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x693950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693954: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x693954u;
    SET_GPR_U32(ctx, 31, 0x69395Cu);
    ctx->pc = 0x693958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693954u;
    // 0x693958: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x693954u, 0x69395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69395Cu;
label_69395c:
    // 0x69395c: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x69395Cu;
    SET_GPR_U32(ctx, 31, 0x693964u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x69395Cu, 0x693964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693964u;
label_693964:
    // 0x693964: 0xc1ba5a2  jal         func_6E9688
    ctx->pc = 0x693964u;
    SET_GPR_U32(ctx, 31, 0x69396Cu);
    ctx->pc = 0x6E9688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9688u, 0x693964u, 0x69396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69396Cu;
label_69396c:
    // 0x69396c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x69396Cu;
    SET_GPR_U32(ctx, 31, 0x693974u);
    ctx->pc = 0x693970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69396Cu;
    // 0x693970: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x69396Cu, 0x693974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693974u;
label_693974:
    // 0x693974: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693974u;
    {
        const bool branch_taken_0x693974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x693974) {
            ctx->pc = 0x69398Cu;
            goto label_69398c;
        }
    }
    ctx->pc = 0x69397Cu;
    // 0x69397c: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x69397Cu;
    SET_GPR_U32(ctx, 31, 0x693984u);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x69397Cu, 0x693984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693984u;
label_693984:
    // 0x693984: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693984u;
    {
        const bool branch_taken_0x693984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x693984) {
            ctx->pc = 0x69399Cu;
            goto label_69399c;
        }
    }
    ctx->pc = 0x69398Cu;
label_69398c:
    // 0x69398c: 0xc1f00d8  jal         func_7C0360
    ctx->pc = 0x69398Cu;
    SET_GPR_U32(ctx, 31, 0x693994u);
    ctx->pc = 0x7C0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0360u, 0x69398Cu, 0x693994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693994u;
label_693994:
    // 0x693994: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x693994u;
    {
        const bool branch_taken_0x693994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693994u;
        // 0x693998: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693994) {
            ctx->pc = 0x6939A8u;
            goto label_6939a8;
        }
    }
    ctx->pc = 0x69399Cu;
label_69399c:
    // 0x69399c: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x69399Cu;
    SET_GPR_U32(ctx, 31, 0x6939A4u);
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x69399Cu, 0x6939A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6939A4u;
label_6939a4:
    // 0x6939a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6939a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6939a8:
    // 0x6939a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6939a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6939ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6939ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6939B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6939ACu;
        // 0x6939b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6939ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6939B4u;
    // 0x6939b4: 0x0  nop
    ctx->pc = 0x6939b4u;
    // NOP
}
