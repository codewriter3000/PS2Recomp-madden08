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

// Function: FUN_002af180
// Address: 0x2af180 - 0x2af260
void FUN_002af180_0x2af180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002af180_0x2af180");
#endif

    switch (ctx->pc) {
        case 0x2af1d8u: goto label_2af1d8;
        case 0x2af1fcu: goto label_2af1fc;
        case 0x2af220u: goto label_2af220;
        case 0x2af238u: goto label_2af238;
        case 0x2af248u: goto label_2af248;
        default: break;
    }

    ctx->pc = 0x2af180u;

    // 0x2af180: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2af180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2af184: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2af184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2af188: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2af188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2af18c: 0x24421250  addiu       $v0, $v0, 0x1250
    ctx->pc = 0x2af18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4688));
    // 0x2af190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af194: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2af194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2af198: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2af198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2af19c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2af19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2af1a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2af1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2af1a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2af1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2af1a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2af1a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af1ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2af1acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af1b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2af1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2af1b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af1b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2af1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2af1bc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2af1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2af1c0: 0x8f8801b8  lw          $t0, 0x1B8($gp)
    ctx->pc = 0x2af1c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 440)));
    // 0x2af1c4: 0x24a50ab0  addiu       $a1, $a1, 0xAB0
    ctx->pc = 0x2af1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2736));
    // 0x2af1c8: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x2af1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x2af1cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af1d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF1D0u;
    SET_GPR_U32(ctx, 31, 0x2AF1D8u);
    ctx->pc = 0x2AF1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF1D0u;
    // 0x2af1d4: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF1D0u, 0x2AF1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF1D8u;
label_2af1d8:
    // 0x2af1d8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2AF1D8u;
    {
        const bool branch_taken_0x2af1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF1D8u;
        // 0x2af1dc: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af1d8) {
            ctx->pc = 0x2AF204u;
            goto label_2af204;
        }
    }
    ctx->pc = 0x2AF1E0u;
    // 0x2af1e0: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2af1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2af1e4: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AF1E4u;
    {
        const bool branch_taken_0x2af1e4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF1E4u;
        // 0x2af1e8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af1e4) {
            ctx->pc = 0x2AF204u;
            goto label_2af204;
        }
    }
    ctx->pc = 0x2AF1ECu;
    // 0x2af1ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af1f0: 0x24a50ae0  addiu       $a1, $a1, 0xAE0
    ctx->pc = 0x2af1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2784));
    // 0x2af1f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AF1F4u;
    SET_GPR_U32(ctx, 31, 0x2AF1FCu);
    ctx->pc = 0x2AF1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF1F4u;
    // 0x2af1f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AF1F4u, 0x2AF1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF1FCu;
label_2af1fc:
    // 0x2af1fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AF1FCu;
    {
        const bool branch_taken_0x2af1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF1FCu;
        // 0x2af200: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af1fc) {
            ctx->pc = 0x2AF23Cu;
            goto label_2af23c;
        }
    }
    ctx->pc = 0x2AF204u;
label_2af204:
    // 0x2af204: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AF204u;
    {
        const bool branch_taken_0x2af204 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF204u;
        // 0x2af208: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af204) {
            ctx->pc = 0x2AF228u;
            goto label_2af228;
        }
    }
    ctx->pc = 0x2AF20Cu;
    // 0x2af20c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2af20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2af210: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2af210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af214: 0x24a50b18  addiu       $a1, $a1, 0xB18
    ctx->pc = 0x2af214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2840));
    // 0x2af218: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AF218u;
    SET_GPR_U32(ctx, 31, 0x2AF220u);
    ctx->pc = 0x2AF21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF218u;
    // 0x2af21c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AF218u, 0x2AF220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF220u;
label_2af220:
    // 0x2af220: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AF220u;
    {
        const bool branch_taken_0x2af220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF220u;
        // 0x2af224: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af220) {
            ctx->pc = 0x2AF23Cu;
            goto label_2af23c;
        }
    }
    ctx->pc = 0x2AF228u;
label_2af228:
    // 0x2af228: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2af228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af22c: 0x24a5d858  addiu       $a1, $a1, -0x27A8
    ctx->pc = 0x2af22cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
    // 0x2af230: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AF230u;
    SET_GPR_U32(ctx, 31, 0x2AF238u);
    ctx->pc = 0x2AF234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF230u;
    // 0x2af234: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AF230u, 0x2AF238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF238u;
label_2af238:
    // 0x2af238: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2af238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2af23c:
    // 0x2af23c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2af23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af240: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AF240u;
    SET_GPR_U32(ctx, 31, 0x2AF248u);
    ctx->pc = 0x2AF244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF240u;
    // 0x2af244: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AF240u, 0x2AF248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF248u;
label_2af248:
    // 0x2af248: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2af248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2af24c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2af24cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2af250: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2af250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2af254: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2af254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2af258: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF258u;
        // 0x2af25c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF260u;
}
