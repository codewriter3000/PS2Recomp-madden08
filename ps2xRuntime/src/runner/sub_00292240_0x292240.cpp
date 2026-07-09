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

// Function: sub_00292240
// Address: 0x292240 - 0x292308
void sub_00292240_0x292240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00292240_0x292240");
#endif

    switch (ctx->pc) {
        case 0x292284u: goto label_292284;
        case 0x2922b0u: goto label_2922b0;
        case 0x2922f8u: goto label_2922f8;
        default: break;
    }

    ctx->pc = 0x292240u;

    // 0x292240: 0x8f83f90c  lw          $v1, -0x6F4($gp)
    ctx->pc = 0x292240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x292244: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x292244u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x292248: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x292248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29224c: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x29224cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x292250: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x292250u;
    {
        const bool branch_taken_0x292250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x292254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292250u;
        // 0x292254: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292250) {
            ctx->pc = 0x292260u;
            goto label_292260;
        }
    }
    ctx->pc = 0x292258u;
    // 0x292258: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x292258u;
    {
        const bool branch_taken_0x292258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292258u;
        // 0x29225c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292258) {
            ctx->pc = 0x2922F8u;
            goto label_2922f8;
        }
    }
    ctx->pc = 0x292260u;
label_292260:
    // 0x292260: 0x8f82f910  lw          $v0, -0x6F0($gp)
    ctx->pc = 0x292260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x292264: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x292264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x292268: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x292268u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x29226c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x29226Cu;
    {
        const bool branch_taken_0x29226c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x292270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29226Cu;
        // 0x292270: 0x8f82f914  lw          $v0, -0x6EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29226c) {
            ctx->pc = 0x29228Cu;
            goto label_29228c;
        }
    }
    ctx->pc = 0x292274u;
    // 0x292274: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x292274u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x292278: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x292278u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x29227c: 0xc194668  jal         func_6519A0
    ctx->pc = 0x29227Cu;
    SET_GPR_U32(ctx, 31, 0x292284u);
    ctx->pc = 0x292280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29227Cu;
    // 0x292280: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x29227Cu, 0x292284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292284u;
label_292284:
    // 0x292284: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x292284u;
    {
        const bool branch_taken_0x292284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292284u;
        // 0x292288: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292284) {
            ctx->pc = 0x2922FCu;
            goto label_2922fc;
        }
    }
    ctx->pc = 0x29228Cu;
label_29228c:
    // 0x29228c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x29228cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x292290: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x292290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x292294: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x292294u;
    {
        const bool branch_taken_0x292294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x292298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292294u;
        // 0x292298: 0x9782f910  lhu         $v0, -0x6F0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292294) {
            ctx->pc = 0x2922B8u;
            goto label_2922b8;
        }
    }
    ctx->pc = 0x29229Cu;
    // 0x29229c: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x29229cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x2922a0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x2922a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2922a4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2922a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2922a8: 0xc1946d2  jal         func_651B48
    ctx->pc = 0x2922A8u;
    SET_GPR_U32(ctx, 31, 0x2922B0u);
    ctx->pc = 0x2922ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2922A8u;
    // 0x2922ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B48u, 0x2922A8u, 0x2922B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2922B0u;
label_2922b0:
    // 0x2922b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2922B0u;
    {
        const bool branch_taken_0x2922b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2922B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2922B0u;
        // 0x2922b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2922b0) {
            ctx->pc = 0x2922FCu;
            goto label_2922fc;
        }
    }
    ctx->pc = 0x2922B8u;
label_2922b8:
    // 0x2922b8: 0x8f82f91c  lw          $v0, -0x6E4($gp)
    ctx->pc = 0x2922b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x2922bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2922BCu;
    {
        const bool branch_taken_0x2922bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2922C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2922BCu;
        // 0x2922c0: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2922bc) {
            ctx->pc = 0x2922D0u;
            goto label_2922d0;
        }
    }
    ctx->pc = 0x2922C4u;
    // 0x2922c4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x2922c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2922c8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2922C8u;
    {
        const bool branch_taken_0x2922c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2922CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2922C8u;
        // 0x2922cc: 0x240203f6  addiu       $v0, $zero, 0x3F6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2922c8) {
            ctx->pc = 0x2922F8u;
            goto label_2922f8;
        }
    }
    ctx->pc = 0x2922D0u;
label_2922d0:
    // 0x2922d0: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x2922d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x2922d4: 0x9783f910  lhu         $v1, -0x6F0($gp)
    ctx->pc = 0x2922d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x2922d8: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x2922d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2922dc: 0x9782f91c  lhu         $v0, -0x6E4($gp)
    ctx->pc = 0x2922dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x2922e0: 0x9785f914  lhu         $a1, -0x6EC($gp)
    ctx->pc = 0x2922e0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965524)));
    // 0x2922e4: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2922e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2922e8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2922e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2922ec: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2922ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2922f0: 0xc194700  jal         func_651C00
    ctx->pc = 0x2922F0u;
    SET_GPR_U32(ctx, 31, 0x2922F8u);
    ctx->pc = 0x2922F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2922F0u;
    // 0x2922f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2922F0u, 0x2922F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2922F8u;
label_2922f8:
    // 0x2922f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2922f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2922fc:
    // 0x2922fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2922FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2922FCu;
        // 0x292300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2922FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x292304u;
    // 0x292304: 0x0  nop
    ctx->pc = 0x292304u;
    // NOP
}
