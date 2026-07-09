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

// Function: FUN_003cf1b0
// Address: 0x3cf1b0 - 0x3cf26c
void FUN_003cf1b0_0x3cf1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf1b0_0x3cf1b0");
#endif

    switch (ctx->pc) {
        case 0x3cf1b0u: goto label_3cf1b0;
        case 0x3cf1b4u: goto label_3cf1b4;
        case 0x3cf1b8u: goto label_3cf1b8;
        case 0x3cf1bcu: goto label_3cf1bc;
        case 0x3cf1c0u: goto label_3cf1c0;
        case 0x3cf1c4u: goto label_3cf1c4;
        case 0x3cf1c8u: goto label_3cf1c8;
        case 0x3cf1ccu: goto label_3cf1cc;
        case 0x3cf1d0u: goto label_3cf1d0;
        case 0x3cf1d4u: goto label_3cf1d4;
        case 0x3cf1d8u: goto label_3cf1d8;
        case 0x3cf1dcu: goto label_3cf1dc;
        case 0x3cf1e0u: goto label_3cf1e0;
        case 0x3cf1e4u: goto label_3cf1e4;
        case 0x3cf1e8u: goto label_3cf1e8;
        case 0x3cf1ecu: goto label_3cf1ec;
        case 0x3cf1f0u: goto label_3cf1f0;
        case 0x3cf1f4u: goto label_3cf1f4;
        case 0x3cf1f8u: goto label_3cf1f8;
        case 0x3cf1fcu: goto label_3cf1fc;
        case 0x3cf200u: goto label_3cf200;
        case 0x3cf204u: goto label_3cf204;
        case 0x3cf208u: goto label_3cf208;
        case 0x3cf20cu: goto label_3cf20c;
        case 0x3cf210u: goto label_3cf210;
        case 0x3cf214u: goto label_3cf214;
        case 0x3cf218u: goto label_3cf218;
        case 0x3cf21cu: goto label_3cf21c;
        case 0x3cf220u: goto label_3cf220;
        case 0x3cf224u: goto label_3cf224;
        case 0x3cf228u: goto label_3cf228;
        case 0x3cf22cu: goto label_3cf22c;
        case 0x3cf230u: goto label_3cf230;
        case 0x3cf234u: goto label_3cf234;
        case 0x3cf238u: goto label_3cf238;
        case 0x3cf23cu: goto label_3cf23c;
        case 0x3cf240u: goto label_3cf240;
        case 0x3cf244u: goto label_3cf244;
        case 0x3cf248u: goto label_3cf248;
        case 0x3cf24cu: goto label_3cf24c;
        case 0x3cf250u: goto label_3cf250;
        case 0x3cf254u: goto label_3cf254;
        case 0x3cf258u: goto label_3cf258;
        case 0x3cf25cu: goto label_3cf25c;
        case 0x3cf260u: goto label_3cf260;
        case 0x3cf264u: goto label_3cf264;
        case 0x3cf268u: goto label_3cf268;
        default: break;
    }

    ctx->pc = 0x3cf1b0u;

label_3cf1b0:
    // 0x3cf1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf1b4:
    // 0x3cf1b4: 0x24a3001c  addiu       $v1, $a1, 0x1C
    ctx->pc = 0x3cf1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
label_3cf1b8:
    // 0x3cf1b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf1bc:
    // 0x3cf1bc: 0x2c62001d  sltiu       $v0, $v1, 0x1D
    ctx->pc = 0x3cf1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
label_3cf1c0:
    // 0x3cf1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf1c4:
    // 0x3cf1c4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_3cf1c8:
    if (ctx->pc == 0x3CF1C8u) {
        ctx->pc = 0x3CF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1C4u;
        // 0x3cf1c8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF1CCu;
        goto label_3cf1cc;
    }
    ctx->pc = 0x3CF1C4u;
    {
        const bool branch_taken_0x3cf1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1C4u;
        // 0x3cf1c8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf1c4) {
            ctx->pc = 0x3CF23Cu;
            goto label_3cf23c;
        }
    }
    ctx->pc = 0x3CF1CCu;
label_3cf1cc:
    // 0x3cf1cc: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cf1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cf1d0:
    // 0x3cf1d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cf1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cf1d4:
    // 0x3cf1d4: 0x2442b420  addiu       $v0, $v0, -0x4BE0
    ctx->pc = 0x3cf1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947872));
label_3cf1d8:
    // 0x3cf1d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cf1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cf1dc:
    // 0x3cf1dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cf1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cf1e0:
    // 0x3cf1e0: 0x800008  jr          $a0
label_3cf1e4:
    if (ctx->pc == 0x3CF1E4u) {
        ctx->pc = 0x3CF1E8u;
        goto label_3cf1e8;
    }
    ctx->pc = 0x3CF1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CF1E8u: goto label_3cf1e8;
            case 0x3CF1F4u: goto label_3cf1f4;
            case 0x3CF200u: goto label_3cf200;
            case 0x3CF20Cu: goto label_3cf20c;
            case 0x3CF218u: goto label_3cf218;
            case 0x3CF23Cu: goto label_3cf23c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF1E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CF1E8u;
label_3cf1e8:
    // 0x3cf1e8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf1ec:
    // 0x3cf1ec: 0x1000000c  b           . + 4 + (0xC << 2)
label_3cf1f0:
    if (ctx->pc == 0x3CF1F0u) {
        ctx->pc = 0x3CF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1ECu;
        // 0x3cf1f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF1F4u;
        goto label_3cf1f4;
    }
    ctx->pc = 0x3CF1ECu;
    {
        const bool branch_taken_0x3cf1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1ECu;
        // 0x3cf1f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf1ec) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF1F4u;
label_3cf1f4:
    // 0x3cf1f4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf1f8:
    // 0x3cf1f8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf1fc:
    if (ctx->pc == 0x3CF1FCu) {
        ctx->pc = 0x3CF1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1F8u;
        // 0x3cf1fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF200u;
        goto label_3cf200;
    }
    ctx->pc = 0x3CF1F8u;
    {
        const bool branch_taken_0x3cf1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF1F8u;
        // 0x3cf1fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf1f8) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF200u;
label_3cf200:
    // 0x3cf200: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf204:
    // 0x3cf204: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cf208:
    if (ctx->pc == 0x3CF208u) {
        ctx->pc = 0x3CF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF204u;
        // 0x3cf208: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF20Cu;
        goto label_3cf20c;
    }
    ctx->pc = 0x3CF204u;
    {
        const bool branch_taken_0x3cf204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF204u;
        // 0x3cf208: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf204) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF20Cu;
label_3cf20c:
    // 0x3cf20c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf20cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf210:
    // 0x3cf210: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cf214:
    if (ctx->pc == 0x3CF214u) {
        ctx->pc = 0x3CF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF210u;
        // 0x3cf214: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF218u;
        goto label_3cf218;
    }
    ctx->pc = 0x3CF210u;
    {
        const bool branch_taken_0x3cf210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF210u;
        // 0x3cf214: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf210) {
            ctx->pc = 0x3CF220u;
            goto label_3cf220;
        }
    }
    ctx->pc = 0x3CF218u;
label_3cf218:
    // 0x3cf218: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf21c:
    // 0x3cf21c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3cf21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3cf220:
    // 0x3cf220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf224:
    // 0x3cf224: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf228:
    // 0x3cf228: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf22c:
    // 0x3cf22c: 0x60f809  jalr        $v1
label_3cf230:
    if (ctx->pc == 0x3CF230u) {
        ctx->pc = 0x3CF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF22Cu;
        // 0x3cf230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF234u;
        goto label_3cf234;
    }
    ctx->pc = 0x3CF22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF234u);
        ctx->pc = 0x3CF230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF22Cu;
        // 0x3cf230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF22Cu, 0x3CF234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF234u;
label_3cf234:
    // 0x3cf234: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf238:
    if (ctx->pc == 0x3CF238u) {
        ctx->pc = 0x3CF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF234u;
        // 0x3cf238: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF23Cu;
        goto label_3cf23c;
    }
    ctx->pc = 0x3CF234u;
    {
        const bool branch_taken_0x3cf234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF234u;
        // 0x3cf238: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf234) {
            ctx->pc = 0x3CF25Cu;
            goto label_3cf25c;
        }
    }
    ctx->pc = 0x3CF23Cu;
label_3cf23c:
    // 0x3cf23c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cf23cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf240:
    // 0x3cf240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf244:
    // 0x3cf244: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf248:
    // 0x3cf248: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf24c:
    // 0x3cf24c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf250:
    // 0x3cf250: 0x60f809  jalr        $v1
label_3cf254:
    if (ctx->pc == 0x3CF254u) {
        ctx->pc = 0x3CF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF250u;
        // 0x3cf254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF258u;
        goto label_3cf258;
    }
    ctx->pc = 0x3CF250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF258u);
        ctx->pc = 0x3CF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF250u;
        // 0x3cf254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF250u, 0x3CF258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF258u;
label_3cf258:
    // 0x3cf258: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3cf258u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3cf25c:
    // 0x3cf25c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf260:
    // 0x3cf260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf264:
    // 0x3cf264: 0x3e00008  jr          $ra
label_3cf268:
    if (ctx->pc == 0x3CF268u) {
        ctx->pc = 0x3CF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF264u;
        // 0x3cf268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF26Cu;
        goto label_fallthrough_0x3cf264;
    }
    ctx->pc = 0x3CF264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF264u;
        // 0x3cf268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf264:
    ctx->pc = 0x3CF26Cu;
}
