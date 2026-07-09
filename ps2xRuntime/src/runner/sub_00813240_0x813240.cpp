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

// Function: sub_00813240
// Address: 0x813240 - 0x813300
void sub_00813240_0x813240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00813240_0x813240");
#endif

    switch (ctx->pc) {
        case 0x813270u: goto label_813270;
        case 0x813288u: goto label_813288;
        case 0x8132a4u: goto label_8132a4;
        default: break;
    }

    ctx->pc = 0x813240u;

    // 0x813240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x813240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x813244: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x813244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x813248: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x813248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x81324c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81324cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813250: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x813250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x813254: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x813254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813258: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x813258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x81325c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x81325cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813260: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x813260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x813264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x813264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x813268: 0xc1f88cc  jal         func_7E2330
    ctx->pc = 0x813268u;
    SET_GPR_U32(ctx, 31, 0x813270u);
    ctx->pc = 0x81326Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813268u;
    // 0x81326c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2330u, 0x813268u, 0x813270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813270u;
label_813270:
    // 0x813270: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x813270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813274: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x813274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813278: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x813278u;
    {
        const bool branch_taken_0x813278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813278u;
        // 0x81327c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813278) {
            ctx->pc = 0x8132DCu;
            goto label_8132dc;
        }
    }
    ctx->pc = 0x813280u;
    // 0x813280: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x813280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813284: 0x0  nop
    ctx->pc = 0x813284u;
    // NOP
label_813288:
    // 0x813288: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x813288u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81328c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x81328Cu;
    {
        const bool branch_taken_0x81328c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81328Cu;
        // 0x813290: 0x233102b  sltu        $v0, $s1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81328c) {
            ctx->pc = 0x8132C8u;
            goto label_8132c8;
        }
    }
    ctx->pc = 0x813294u;
    // 0x813294: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x813294u;
    {
        const bool branch_taken_0x813294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813294u;
        // 0x813298: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813294) {
            ctx->pc = 0x8132C8u;
            goto label_8132c8;
        }
    }
    ctx->pc = 0x81329Cu;
    // 0x81329c: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x81329Cu;
    SET_GPR_U32(ctx, 31, 0x8132A4u);
    ctx->pc = 0x8132A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81329Cu;
    // 0x8132a0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x81329Cu, 0x8132A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8132A4u;
label_8132a4:
    // 0x8132a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x8132a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8132a8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8132a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8132ac: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x8132ACu;
    {
        const bool branch_taken_0x8132ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8132ac) {
            ctx->pc = 0x8132B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8132ACu;
            // 0x8132b0: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8132CCu;
            goto label_8132cc;
        }
    }
    ctx->pc = 0x8132B4u;
    // 0x8132b4: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x8132b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x8132b8: 0x54540004  bnel        $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x8132B8u;
    {
        const bool branch_taken_0x8132b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x8132b8) {
            ctx->pc = 0x8132BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8132B8u;
            // 0x8132bc: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8132CCu;
            goto label_8132cc;
        }
    }
    ctx->pc = 0x8132C0u;
    // 0x8132c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x8132C0u;
    {
        const bool branch_taken_0x8132c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8132C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8132C0u;
        // 0x8132c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8132c0) {
            ctx->pc = 0x8132DCu;
            goto label_8132dc;
        }
    }
    ctx->pc = 0x8132C8u;
label_8132c8:
    // 0x8132c8: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x8132c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_8132cc:
    // 0x8132cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8132ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8132d0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x8132D0u;
    {
        const bool branch_taken_0x8132d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8132D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8132D0u;
        // 0x8132d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8132d0) {
            ctx->pc = 0x813288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813288;
        }
    }
    ctx->pc = 0x8132D8u;
    // 0x8132d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8132d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8132dc:
    // 0x8132dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x8132dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8132e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x8132e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8132e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x8132e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8132e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x8132e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8132ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x8132ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8132f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8132f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8132f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8132F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8132F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8132F4u;
        // 0x8132f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8132F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8132FCu;
    // 0x8132fc: 0x0  nop
    ctx->pc = 0x8132fcu;
    // NOP
}
