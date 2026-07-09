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

// Function: sub_00731578
// Address: 0x731578 - 0x731648
void sub_00731578_0x731578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00731578_0x731578");
#endif

    switch (ctx->pc) {
        case 0x731588u: goto label_731588;
        default: break;
    }

    ctx->pc = 0x731578u;

    // 0x731578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x731578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x73157c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73157cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x731580: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x731580u;
    SET_GPR_U32(ctx, 31, 0x731588u);
    ctx->pc = 0x731584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731580u;
    // 0x731584: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x731580u, 0x731588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731588u;
label_731588:
    // 0x731588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x731588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73158c: 0x2c82001f  sltiu       $v0, $a0, 0x1F
    ctx->pc = 0x73158cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x731590: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x731590u;
    {
        const bool branch_taken_0x731590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731590u;
        // 0x731594: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731590) {
            ctx->pc = 0x7315A4u;
            goto label_7315a4;
        }
    }
    ctx->pc = 0x731598u;
    // 0x731598: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x731598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x73159c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x73159Cu;
    {
        const bool branch_taken_0x73159c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73159Cu;
        // 0x7315a0: 0x44280b  movn        $a1, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73159c) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x7315A4u;
label_7315a4:
    // 0x7315a4: 0x2c82003d  sltiu       $v0, $a0, 0x3D
    ctx->pc = 0x7315a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x7315a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7315A8u;
    {
        const bool branch_taken_0x7315a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315A8u;
        // 0x7315ac: 0x2c82005b  sltiu       $v0, $a0, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315a8) {
            ctx->pc = 0x7315B8u;
            goto label_7315b8;
        }
    }
    ctx->pc = 0x7315B0u;
    // 0x7315b0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7315B0u;
    {
        const bool branch_taken_0x7315b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315B0u;
        // 0x7315b4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315b0) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x7315B8u;
label_7315b8:
    // 0x7315b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7315B8u;
    {
        const bool branch_taken_0x7315b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315B8u;
        // 0x7315bc: 0x2c820079  sltiu       $v0, $a0, 0x79 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315b8) {
            ctx->pc = 0x7315C8u;
            goto label_7315c8;
        }
    }
    ctx->pc = 0x7315C0u;
    // 0x7315c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7315C0u;
    {
        const bool branch_taken_0x7315c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315C0u;
        // 0x7315c4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315c0) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x7315C8u;
label_7315c8:
    // 0x7315c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7315C8u;
    {
        const bool branch_taken_0x7315c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315C8u;
        // 0x7315cc: 0x2c820097  sltiu       $v0, $a0, 0x97 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)151) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315c8) {
            ctx->pc = 0x7315D8u;
            goto label_7315d8;
        }
    }
    ctx->pc = 0x7315D0u;
    // 0x7315d0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7315D0u;
    {
        const bool branch_taken_0x7315d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315D0u;
        // 0x7315d4: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315d0) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x7315D8u;
label_7315d8:
    // 0x7315d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7315D8u;
    {
        const bool branch_taken_0x7315d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315D8u;
        // 0x7315dc: 0x2c8200b5  sltiu       $v0, $a0, 0xB5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)181) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315d8) {
            ctx->pc = 0x7315E8u;
            goto label_7315e8;
        }
    }
    ctx->pc = 0x7315E0u;
    // 0x7315e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7315E0u;
    {
        const bool branch_taken_0x7315e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315E0u;
        // 0x7315e4: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315e0) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x7315E8u;
label_7315e8:
    // 0x7315e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7315E8u;
    {
        const bool branch_taken_0x7315e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315E8u;
        // 0x7315ec: 0x2c8200d3  sltiu       $v0, $a0, 0xD3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315e8) {
            ctx->pc = 0x7315F8u;
            goto label_7315f8;
        }
    }
    ctx->pc = 0x7315F0u;
    // 0x7315f0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7315F0u;
    {
        const bool branch_taken_0x7315f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315F0u;
        // 0x7315f4: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315f0) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x7315F8u;
label_7315f8:
    // 0x7315f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7315F8u;
    {
        const bool branch_taken_0x7315f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7315FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7315F8u;
        // 0x7315fc: 0x2c8200f1  sltiu       $v0, $a0, 0xF1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)241) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7315f8) {
            ctx->pc = 0x731608u;
            goto label_731608;
        }
    }
    ctx->pc = 0x731600u;
    // 0x731600: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x731600u;
    {
        const bool branch_taken_0x731600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731600u;
        // 0x731604: 0x24050081  addiu       $a1, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731600) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x731608u;
label_731608:
    // 0x731608: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x731608u;
    {
        const bool branch_taken_0x731608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731608u;
        // 0x73160c: 0x2c82010f  sltiu       $v0, $a0, 0x10F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)271) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731608) {
            ctx->pc = 0x731618u;
            goto label_731618;
        }
    }
    ctx->pc = 0x731610u;
    // 0x731610: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x731610u;
    {
        const bool branch_taken_0x731610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731610u;
        // 0x731614: 0x24050101  addiu       $a1, $zero, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731610) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x731618u;
label_731618:
    // 0x731618: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x731618u;
    {
        const bool branch_taken_0x731618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731618u;
        // 0x73161c: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731618) {
            ctx->pc = 0x731628u;
            goto label_731628;
        }
    }
    ctx->pc = 0x731620u;
    // 0x731620: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x731620u;
    {
        const bool branch_taken_0x731620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731620u;
        // 0x731624: 0x24050201  addiu       $a1, $zero, 0x201 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731620) {
            ctx->pc = 0x731634u;
            goto label_731634;
        }
    }
    ctx->pc = 0x731628u;
label_731628:
    // 0x731628: 0x24030401  addiu       $v1, $zero, 0x401
    ctx->pc = 0x731628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1025));
    // 0x73162c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x73162cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x731630: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x731630u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_731634:
    // 0x731634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731638: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x731638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73163c: 0x3e00008  jr          $ra
    ctx->pc = 0x73163Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73163Cu;
        // 0x731640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73163Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731644u;
    // 0x731644: 0x0  nop
    ctx->pc = 0x731644u;
    // NOP
}
