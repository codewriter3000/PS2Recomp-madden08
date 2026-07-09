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

// Function: sub_004B8180
// Address: 0x4b8180 - 0x4b8240
void sub_004B8180_0x4b8180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8180_0x4b8180");
#endif

    switch (ctx->pc) {
        case 0x4b81b0u: goto label_4b81b0;
        case 0x4b81c0u: goto label_4b81c0;
        case 0x4b81f0u: goto label_4b81f0;
        case 0x4b81f8u: goto label_4b81f8;
        default: break;
    }

    ctx->pc = 0x4b8180u;

    // 0x4b8180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b8180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4b8184: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b8184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b8188: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b8188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4b818c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b818cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b8190: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4B8190u;
    {
        const bool branch_taken_0x4b8190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8190u;
        // 0x4b8194: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8190) {
            ctx->pc = 0x4B81DCu;
            goto label_4b81dc;
        }
    }
    ctx->pc = 0x4B8198u;
    // 0x4b8198: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b8198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b819c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b819cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b81a0: 0xac302728  sw          $s0, 0x2728($at)
    ctx->pc = 0x4b81a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912728u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912728u, _value); } while (0);
    // 0x4b81a4: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x4b81a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4b81a8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x4B81A8u;
    SET_GPR_U32(ctx, 31, 0x4B81B0u);
    ctx->pc = 0x4B81ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B81A8u;
    // 0x4b81ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x4B81A8u, 0x4B81B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B81B0u;
label_4b81b0:
    // 0x4b81b0: 0xaf828bd0  sw          $v0, -0x7430($gp)
    ctx->pc = 0x4b81b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937552), GPR_U32(ctx, 2));
    // 0x4b81b4: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B81B4u;
    {
        const bool branch_taken_0x4b81b4 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x4B81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B81B4u;
        // 0x4b81b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b81b4) {
            ctx->pc = 0x4B81DCu;
            goto label_4b81dc;
        }
    }
    ctx->pc = 0x4B81BCu;
    // 0x4b81bc: 0x0  nop
    ctx->pc = 0x4b81bcu;
    // NOP
label_4b81c0:
    // 0x4b81c0: 0x8f828bd0  lw          $v0, -0x7430($gp)
    ctx->pc = 0x4b81c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
    // 0x4b81c4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4b81c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4b81c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4b81c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4b81cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b81ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b81d0: 0xb0202a  slt         $a0, $a1, $s0
    ctx->pc = 0x4b81d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4b81d4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4B81D4u;
    {
        const bool branch_taken_0x4b81d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B81D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B81D4u;
        // 0x4b81d8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b81d4) {
            ctx->pc = 0x4B81C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b81c0;
        }
    }
    ctx->pc = 0x4B81DCu;
label_4b81dc:
    // 0x4b81dc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4b81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4b81e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4b81e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b81e4: 0x24478f98  addiu       $a3, $v0, -0x7068
    ctx->pc = 0x4b81e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938520));
    // 0x4b81e8: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x4b81e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4b81ec: 0x682818  mult        $a1, $v1, $t0
    ctx->pc = 0x4b81ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b81f0:
    // 0x4b81f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b81f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b81f4: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x4b81f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_4b81f8:
    // 0x4b81f8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x4b81f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4b81fc: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x4b81fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4b8200: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x4b8200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x4b8204: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x4b8204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4b8208: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x4b8208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4b820c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4B820Cu;
    {
        const bool branch_taken_0x4b820c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B820Cu;
        // 0x4b8210: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b820c) {
            ctx->pc = 0x4B81F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b81f8;
        }
    }
    ctx->pc = 0x4B8214u;
    // 0x4b8214: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x4b8214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4b8218: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x4b8218u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b821c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x4B821Cu;
    {
        const bool branch_taken_0x4b821c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b821c) {
            ctx->pc = 0x4B8220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B821Cu;
            // 0x4b8220: 0x682818  mult        $a1, $v1, $t0 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B81F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b81f0;
        }
    }
    ctx->pc = 0x4B8224u;
    // 0x4b8224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b8224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b8228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b822c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b822cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b8230: 0xa020272c  sb          $zero, 0x272C($at)
    ctx->pc = 0x4b8230u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91272Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91272Cu, _value); } while (0);
    // 0x4b8234: 0x3e00008  jr          $ra
    ctx->pc = 0x4B8234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8234u;
        // 0x4b8238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B823Cu;
    // 0x4b823c: 0x0  nop
    ctx->pc = 0x4b823cu;
    // NOP
}
