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

// Function: FUN_003fb1a8
// Address: 0x3fb1a8 - 0x3fb7e8
void FUN_003fb1a8_0x3fb1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fb1a8_0x3fb1a8");
#endif

    switch (ctx->pc) {
        case 0x3fb1fcu: goto label_3fb1fc;
        case 0x3fb284u: goto label_3fb284;
        case 0x3fb304u: goto label_3fb304;
        case 0x3fb328u: goto label_3fb328;
        case 0x3fb330u: goto label_3fb330;
        case 0x3fb354u: goto label_3fb354;
        case 0x3fb37cu: goto label_3fb37c;
        case 0x3fb384u: goto label_3fb384;
        case 0x3fb394u: goto label_3fb394;
        case 0x3fb3ccu: goto label_3fb3cc;
        case 0x3fb3e4u: goto label_3fb3e4;
        case 0x3fb3f8u: goto label_3fb3f8;
        case 0x3fb410u: goto label_3fb410;
        case 0x3fb424u: goto label_3fb424;
        case 0x3fb440u: goto label_3fb440;
        case 0x3fb450u: goto label_3fb450;
        case 0x3fb464u: goto label_3fb464;
        case 0x3fb474u: goto label_3fb474;
        case 0x3fb488u: goto label_3fb488;
        case 0x3fb4a4u: goto label_3fb4a4;
        case 0x3fb4bcu: goto label_3fb4bc;
        case 0x3fb4d0u: goto label_3fb4d0;
        case 0x3fb4e8u: goto label_3fb4e8;
        case 0x3fb4fcu: goto label_3fb4fc;
        case 0x3fb504u: goto label_3fb504;
        case 0x3fb50cu: goto label_3fb50c;
        case 0x3fb530u: goto label_3fb530;
        case 0x3fb560u: goto label_3fb560;
        case 0x3fb578u: goto label_3fb578;
        case 0x3fb58cu: goto label_3fb58c;
        case 0x3fb5a4u: goto label_3fb5a4;
        case 0x3fb5b8u: goto label_3fb5b8;
        case 0x3fb5d4u: goto label_3fb5d4;
        case 0x3fb5dcu: goto label_3fb5dc;
        case 0x3fb5e4u: goto label_3fb5e4;
        case 0x3fb608u: goto label_3fb608;
        case 0x3fb610u: goto label_3fb610;
        case 0x3fb618u: goto label_3fb618;
        case 0x3fb63cu: goto label_3fb63c;
        case 0x3fb654u: goto label_3fb654;
        case 0x3fb668u: goto label_3fb668;
        case 0x3fb670u: goto label_3fb670;
        case 0x3fb678u: goto label_3fb678;
        case 0x3fb69cu: goto label_3fb69c;
        case 0x3fb6b4u: goto label_3fb6b4;
        case 0x3fb6c8u: goto label_3fb6c8;
        case 0x3fb6e0u: goto label_3fb6e0;
        case 0x3fb6f4u: goto label_3fb6f4;
        case 0x3fb710u: goto label_3fb710;
        case 0x3fb718u: goto label_3fb718;
        case 0x3fb720u: goto label_3fb720;
        case 0x3fb744u: goto label_3fb744;
        case 0x3fb760u: goto label_3fb760;
        case 0x3fb768u: goto label_3fb768;
        case 0x3fb770u: goto label_3fb770;
        case 0x3fb798u: goto label_3fb798;
        case 0x3fb7a0u: goto label_3fb7a0;
        case 0x3fb7c0u: goto label_3fb7c0;
        default: break;
    }

    ctx->pc = 0x3fb1a8u;

label_3fb1a8:
    // 0x3fb1a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fb1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fb1ac: 0x3c026162  lui         $v0, 0x6162
    ctx->pc = 0x3fb1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24930 << 16));
    // 0x3fb1b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fb1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fb1b4: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x3fb1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
    // 0x3fb1b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3fb1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3fb1bc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3fb1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb1c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3fb1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3fb1c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3fb1c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb1c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fb1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fb1cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3fb1ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb1d0: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FB1D0u;
    {
        const bool branch_taken_0x3fb1d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB1D0u;
        // 0x3fb1d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb1d0) {
            ctx->pc = 0x3FB1E8u;
            goto label_3fb1e8;
        }
    }
    ctx->pc = 0x3FB1D8u;
    // 0x3fb1d8: 0xa2600704  sb          $zero, 0x704($s3)
    ctx->pc = 0x3fb1d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1796), (uint8_t)GPR_U32(ctx, 0));
    // 0x3fb1dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fb1dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb1e0: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x3FB1E0u;
    {
        const bool branch_taken_0x3fb1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB1E0u;
        // 0x3fb1e4: 0xae6006e4  sw          $zero, 0x6E4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1764), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb1e0) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB1E8u;
label_3fb1e8:
    // 0x3fb1e8: 0x3c026578  lui         $v0, 0x6578
    ctx->pc = 0x3fb1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25976 << 16));
    // 0x3fb1ec: 0x34427470  ori         $v0, $v0, 0x7470
    ctx->pc = 0x3fb1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29808);
    // 0x3fb1f0: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FB1F0u;
    {
        const bool branch_taken_0x3fb1f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB1F0u;
        // 0x3fb1f4: 0x3c02686f  lui         $v0, 0x686F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26735 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb1f0) {
            ctx->pc = 0x3FB204u;
            goto label_3fb204;
        }
    }
    ctx->pc = 0x3FB1F8u;
    // 0x3fb1f8: 0xae7206f4  sw          $s2, 0x6F4($s3)
    ctx->pc = 0x3fb1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1780), GPR_U32(ctx, 18));
label_3fb1fc:
    // 0x3fb1fc: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x3FB1FCu;
    {
        const bool branch_taken_0x3fb1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB1FCu;
        // 0x3fb200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb1fc) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB204u;
label_3fb204:
    // 0x3fb204: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3fb204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x3fb208: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FB208u;
    {
        const bool branch_taken_0x3fb208 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB208u;
        // 0x3fb20c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb208) {
            ctx->pc = 0x3FB218u;
            goto label_3fb218;
        }
    }
    ctx->pc = 0x3FB210u;
    // 0x3fb210: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FB210u;
    {
        const bool branch_taken_0x3fb210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB210u;
        // 0x3fb214: 0xae7206f0  sw          $s2, 0x6F0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1776), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb210) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB218u;
label_3fb218:
    // 0x3fb218: 0x34427470  ori         $v0, $v0, 0x7470
    ctx->pc = 0x3fb218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29808);
    // 0x3fb21c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FB21Cu;
    {
        const bool branch_taken_0x3fb21c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB21Cu;
        // 0x3fb220: 0x3c026c64  lui         $v0, 0x6C64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27748 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb21c) {
            ctx->pc = 0x3FB22Cu;
            goto label_3fb22c;
        }
    }
    ctx->pc = 0x3FB224u;
    // 0x3fb224: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x3FB224u;
    {
        const bool branch_taken_0x3fb224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB224u;
        // 0x3fb228: 0xae7206f8  sw          $s2, 0x6F8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1784), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb224) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB22Cu;
label_3fb22c:
    // 0x3fb22c: 0x34427572  ori         $v0, $v0, 0x7572
    ctx->pc = 0x3fb22cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30066);
    // 0x3fb230: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FB230u;
    {
        const bool branch_taken_0x3fb230 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB230u;
        // 0x3fb234: 0x3c02706f  lui         $v0, 0x706F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28783 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb230) {
            ctx->pc = 0x3FB240u;
            goto label_3fb240;
        }
    }
    ctx->pc = 0x3FB238u;
    // 0x3fb238: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x3FB238u;
    {
        const bool branch_taken_0x3fb238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB238u;
        // 0x3fb23c: 0xae7206fc  sw          $s2, 0x6FC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1788), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb238) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB240u;
label_3fb240:
    // 0x3fb240: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x3fb240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
    // 0x3fb244: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FB244u;
    {
        const bool branch_taken_0x3fb244 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB244u;
        // 0x3fb248: 0x3c027370  lui         $v0, 0x7370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29552 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb244) {
            ctx->pc = 0x3FB25Cu;
            goto label_3fb25c;
        }
    }
    ctx->pc = 0x3FB24Cu;
    // 0x3fb24c: 0xae7206f8  sw          $s2, 0x6F8($s3)
    ctx->pc = 0x3fb24cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1784), GPR_U32(ctx, 18));
    // 0x3fb250: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fb250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb254: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x3FB254u;
    {
        const bool branch_taken_0x3fb254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB254u;
        // 0x3fb258: 0xae7206f4  sw          $s2, 0x6F4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1780), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb254) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB25Cu;
label_3fb25c:
    // 0x3fb25c: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3fb25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
    // 0x3fb260: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3FB260u;
    {
        const bool branch_taken_0x3fb260 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb260) {
            ctx->pc = 0x3FB264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB260u;
            // 0x3fb264: 0x8e6206e4  lw          $v0, 0x6E4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB28Cu;
            goto label_3fb28c;
        }
    }
    ctx->pc = 0x3FB268u;
    // 0x3fb268: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3fb268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3fb26c: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x3fb26cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x3fb270: 0x34a5616d  ori         $a1, $a1, 0x616D
    ctx->pc = 0x3fb270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24941);
    // 0x3fb274: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb278: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fb278u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb27c: 0xc0fe524  jal         func_3F9490
    ctx->pc = 0x3FB27Cu;
    SET_GPR_U32(ctx, 31, 0x3FB284u);
    ctx->pc = 0x3FB280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB27Cu;
    // 0x3fb280: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9490u, 0x3FB27Cu, 0x3FB284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB284u;
label_3fb284:
    // 0x3fb284: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x3FB284u;
    {
        const bool branch_taken_0x3fb284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB284u;
        // 0x3fb288: 0xa2720707  sb          $s2, 0x707($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1799), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb284) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB28Cu;
label_3fb28c:
    // 0x3fb28c: 0x1440014f  bnez        $v0, . + 4 + (0x14F << 2)
    ctx->pc = 0x3FB28Cu;
    {
        const bool branch_taken_0x3fb28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB28Cu;
        // 0x3fb290: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb28c) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB294u;
    // 0x3fb294: 0x92620704  lbu         $v0, 0x704($s3)
    ctx->pc = 0x3fb294u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1796)));
    // 0x3fb298: 0x1440014c  bnez        $v0, . + 4 + (0x14C << 2)
    ctx->pc = 0x3FB298u;
    {
        const bool branch_taken_0x3fb298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB298u;
        // 0x3fb29c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb298) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB2A0u;
    // 0x3fb2a0: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x3fb2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
    // 0x3fb2a4: 0x34426372  ori         $v0, $v0, 0x6372
    ctx->pc = 0x3fb2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25458);
    // 0x3fb2a8: 0x14a20018  bne         $a1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3FB2A8u;
    {
        const bool branch_taken_0x3fb2a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB2A8u;
        // 0x3fb2ac: 0x3c026469  lui         $v0, 0x6469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb2a8) {
            ctx->pc = 0x3FB30Cu;
            goto label_3fb30c;
        }
    }
    ctx->pc = 0x3FB2B0u;
    // 0x3fb2b0: 0x3c026164  lui         $v0, 0x6164
    ctx->pc = 0x3fb2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
    // 0x3fb2b4: 0x34426470  ori         $v0, $v0, 0x6470
    ctx->pc = 0x3fb2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25712);
    // 0x3fb2b8: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FB2B8u;
    {
        const bool branch_taken_0x3fb2b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB2B8u;
        // 0x3fb2bc: 0x3c027465  lui         $v0, 0x7465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29797 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb2b8) {
            ctx->pc = 0x3FB2D0u;
            goto label_3fb2d0;
        }
    }
    ctx->pc = 0x3FB2C0u;
    // 0x3fb2c0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fb2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fb2c4: 0x24421e10  addiu       $v0, $v0, 0x1E10
    ctx->pc = 0x3fb2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7696));
    // 0x3fb2c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3FB2C8u;
    {
        const bool branch_taken_0x3fb2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB2C8u;
        // 0x3fb2cc: 0xae620700  sw          $v0, 0x700($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1792), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb2c8) {
            ctx->pc = 0x3FB2E8u;
            goto label_3fb2e8;
        }
    }
    ctx->pc = 0x3FB2D0u;
label_3fb2d0:
    // 0x3fb2d0: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3fb2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x3fb2d4: 0x56420004  bnel        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FB2D4u;
    {
        const bool branch_taken_0x3fb2d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb2d4) {
            ctx->pc = 0x3FB2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB2D4u;
            // 0x3fb2d8: 0xae700700  sw          $s0, 0x700($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 1792), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB2E8u;
            goto label_3fb2e8;
        }
    }
    ctx->pc = 0x3FB2DCu;
    // 0x3fb2dc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3fb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3fb2e0: 0x24421e70  addiu       $v0, $v0, 0x1E70
    ctx->pc = 0x3fb2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7792));
    // 0x3fb2e4: 0xae620700  sw          $v0, 0x700($s3)
    ctx->pc = 0x3fb2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1792), GPR_U32(ctx, 2));
label_3fb2e8:
    // 0x3fb2e8: 0x8e620700  lw          $v0, 0x700($s3)
    ctx->pc = 0x3fb2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1792)));
    // 0x3fb2ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb2f0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3fb2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3fb2f4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3fb2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3fb2f8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x3fb2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3fb2fc: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3FB2FCu;
    SET_GPR_U32(ctx, 31, 0x3FB304u);
    ctx->pc = 0x3FB300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB2FCu;
    // 0x3fb300: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    goto label_3fb1a8;
    ctx->pc = 0x3FB304u;
label_3fb304:
    // 0x3fb304: 0x10000131  b           . + 4 + (0x131 << 2)
    ctx->pc = 0x3FB304u;
    {
        const bool branch_taken_0x3fb304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB304u;
        // 0x3fb308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb304) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB30Cu;
label_3fb30c:
    // 0x3fb30c: 0x34427363  ori         $v0, $v0, 0x7363
    ctx->pc = 0x3fb30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29539);
    // 0x3fb310: 0x54a2000d  bnel        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3FB310u;
    {
        const bool branch_taken_0x3fb310 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb310) {
            ctx->pc = 0x3FB314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB310u;
            // 0x3fb314: 0x926301af  lbu         $v1, 0x1AF($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 431)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB348u;
            goto label_3fb348;
        }
    }
    ctx->pc = 0x3FB318u;
    // 0x3fb318: 0x26640030  addiu       $a0, $s3, 0x30
    ctx->pc = 0x3fb318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x3fb31c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fb31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb320: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FB320u;
    SET_GPR_U32(ctx, 31, 0x3FB328u);
    ctx->pc = 0x3FB324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB320u;
    // 0x3fb324: 0x240606b4  addiu       $a2, $zero, 0x6B4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FB320u, 0x3FB328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB328u;
label_3fb328:
    // 0x3fb328: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3FB328u;
    SET_GPR_U32(ctx, 31, 0x3FB330u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3FB328u, 0x3FB330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB330u;
label_3fb330:
    // 0x3fb330: 0x2443c568  addiu       $v1, $v0, -0x3A98
    ctx->pc = 0x3fb330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952296));
    // 0x3fb334: 0xae600028  sw          $zero, 0x28($s3)
    ctx->pc = 0x3fb334u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
    // 0x3fb338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fb338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fb33c: 0xae630014  sw          $v1, 0x14($s3)
    ctx->pc = 0x3fb33cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
    // 0x3fb340: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x3FB340u;
    {
        const bool branch_taken_0x3fb340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB340u;
        // 0x3fb344: 0xae6206e4  sw          $v0, 0x6E4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb340) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB348u;
label_3fb348:
    // 0x3fb348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fb348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fb34c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FB34Cu;
    {
        const bool branch_taken_0x3fb34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FB350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB34Cu;
        // 0x3fb350: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb34c) {
            ctx->pc = 0x3FB35Cu;
            goto label_3fb35c;
        }
    }
    ctx->pc = 0x3FB354u;
label_3fb354:
    // 0x3fb354: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x3FB354u;
    {
        const bool branch_taken_0x3fb354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB354u;
        // 0x3fb358: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb354) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB35Cu;
label_3fb35c:
    // 0x3fb35c: 0x34427363  ori         $v0, $v0, 0x7363
    ctx->pc = 0x3fb35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29539);
    // 0x3fb360: 0x54a2000e  bnel        $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3FB360u;
    {
        const bool branch_taken_0x3fb360 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3fb360) {
            ctx->pc = 0x3FB364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB360u;
            // 0x3fb364: 0x8e6201e0  lw          $v0, 0x1E0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB39Cu;
            goto label_3fb39c;
        }
    }
    ctx->pc = 0x3FB368u;
    // 0x3fb368: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb36c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3fb36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3fb370: 0x24a52468  addiu       $a1, $a1, 0x2468
    ctx->pc = 0x3fb370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9320));
    // 0x3fb374: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FB374u;
    SET_GPR_U32(ctx, 31, 0x3FB37Cu);
    ctx->pc = 0x3FB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB374u;
    // 0x3fb378: 0x26640708  addiu       $a0, $s3, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FB374u, 0x3FB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB37Cu;
label_3fb37c:
    // 0x3fb37c: 0xc0fe9c8  jal         func_3FA720
    ctx->pc = 0x3FB37Cu;
    SET_GPR_U32(ctx, 31, 0x3FB384u);
    ctx->pc = 0x3FB380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB37Cu;
    // 0x3fb380: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA720u, 0x3FB37Cu, 0x3FB384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB384u;
label_3fb384:
    // 0x3fb384: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3fb384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3fb388: 0x26650030  addiu       $a1, $s3, 0x30
    ctx->pc = 0x3fb388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x3fb38c: 0xc0fe3d6  jal         func_3F8F58
    ctx->pc = 0x3FB38Cu;
    SET_GPR_U32(ctx, 31, 0x3FB394u);
    ctx->pc = 0x3FB390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB38Cu;
    // 0x3fb390: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x3FB38Cu, 0x3FB394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB394u;
label_3fb394:
    // 0x3fb394: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x3FB394u;
    {
        const bool branch_taken_0x3fb394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB394u;
        // 0x3fb398: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb394) {
            ctx->pc = 0x3FB7C4u;
            goto label_3fb7c4;
        }
    }
    ctx->pc = 0x3FB39Cu;
label_3fb39c:
    // 0x3fb39c: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x3FB39Cu;
    {
        const bool branch_taken_0x3fb39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB39Cu;
        // 0x3fb3a0: 0x3c026170  lui         $v0, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb39c) {
            ctx->pc = 0x3FB354u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb354;
        }
    }
    ctx->pc = 0x3FB3A4u;
    // 0x3fb3a4: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x3fb3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
    // 0x3fb3a8: 0x14a20066  bne         $a1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x3FB3A8u;
    {
        const bool branch_taken_0x3fb3a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB3A8u;
        // 0x3fb3ac: 0x3c026470  lui         $v0, 0x6470 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb3a8) {
            ctx->pc = 0x3FB544u;
            goto label_3fb544;
        }
    }
    ctx->pc = 0x3FB3B0u;
    // 0x3fb3b0: 0x92620706  lbu         $v0, 0x706($s3)
    ctx->pc = 0x3fb3b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1798)));
    // 0x3fb3b4: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x3FB3B4u;
    {
        const bool branch_taken_0x3fb3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fb3b4) {
            ctx->pc = 0x3FB3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FB3B4u;
            // 0x3fb3b8: 0x3c056470  lui         $a1, 0x6470 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25712 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FB518u;
            goto label_3fb518;
        }
    }
    ctx->pc = 0x3FB3BCu;
    // 0x3fb3bc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb3c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb3c4: 0xc0fea08  jal         func_3FA820
    ctx->pc = 0x3FB3C4u;
    SET_GPR_U32(ctx, 31, 0x3FB3CCu);
    ctx->pc = 0x3FB3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB3C4u;
    // 0x3fb3c8: 0x24a52478  addiu       $a1, $a1, 0x2478 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA820u, 0x3FB3C4u, 0x3FB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB3CCu;
label_3fb3cc:
    // 0x3fb3cc: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb3ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb3d0: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x3fb3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x3fb3d4: 0x26522498  addiu       $s2, $s2, 0x2498
    ctx->pc = 0x3fb3d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9368));
    // 0x3fb3d8: 0x26102488  addiu       $s0, $s0, 0x2488
    ctx->pc = 0x3fb3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9352));
    // 0x3fb3dc: 0xc0fe9b8  jal         func_3FA6E0
    ctx->pc = 0x3FB3DCu;
    SET_GPR_U32(ctx, 31, 0x3FB3E4u);
    ctx->pc = 0x3FB3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB3DCu;
    // 0x3fb3e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA6E0u, 0x3FB3DCu, 0x3FB3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB3E4u;
label_3fb3e4:
    // 0x3fb3e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb3e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb3e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb3ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb3f0: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB3F0u;
    SET_GPR_U32(ctx, 31, 0x3FB3F8u);
    ctx->pc = 0x3FB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB3F0u;
    // 0x3fb3f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB3F0u, 0x3FB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB3F8u;
label_3fb3f8:
    // 0x3fb3f8: 0x8e6406f4  lw          $a0, 0x6F4($s3)
    ctx->pc = 0x3fb3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1780)));
    // 0x3fb3fc: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb400: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x3fb400u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x3fb404: 0x261024a0  addiu       $s0, $s0, 0x24A0
    ctx->pc = 0x3fb404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9376));
    // 0x3fb408: 0xc0fe90c  jal         func_3FA430
    ctx->pc = 0x3FB408u;
    SET_GPR_U32(ctx, 31, 0x3FB410u);
    ctx->pc = 0x3FB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB408u;
    // 0x3fb40c: 0x263124b0  addiu       $s1, $s1, 0x24B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA430u, 0x3FB408u, 0x3FB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB410u;
label_3fb410:
    // 0x3fb410: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb414: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb418: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fb418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb41c: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB41Cu;
    SET_GPR_U32(ctx, 31, 0x3FB424u);
    ctx->pc = 0x3FB420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB41Cu;
    // 0x3fb420: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB41Cu, 0x3FB424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB424u;
label_3fb424:
    // 0x3fb424: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb428: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fb428u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fb42c: 0x24a524b8  addiu       $a1, $a1, 0x24B8
    ctx->pc = 0x3fb42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9400));
    // 0x3fb430: 0x24e724c8  addiu       $a3, $a3, 0x24C8
    ctx->pc = 0x3fb430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9416));
    // 0x3fb434: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb438: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB438u;
    SET_GPR_U32(ctx, 31, 0x3FB440u);
    ctx->pc = 0x3FB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB438u;
    // 0x3fb43c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB438u, 0x3FB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB440u;
label_3fb440:
    // 0x3fb440: 0x8e6406f8  lw          $a0, 0x6F8($s3)
    ctx->pc = 0x3fb440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1784)));
    // 0x3fb444: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb444u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb448: 0xc0fe90c  jal         func_3FA430
    ctx->pc = 0x3FB448u;
    SET_GPR_U32(ctx, 31, 0x3FB450u);
    ctx->pc = 0x3FB44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB448u;
    // 0x3fb44c: 0x261024d0  addiu       $s0, $s0, 0x24D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA430u, 0x3FB448u, 0x3FB450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB450u;
label_3fb450:
    // 0x3fb450: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb454: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fb454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb458: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb45c: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB45Cu;
    SET_GPR_U32(ctx, 31, 0x3FB464u);
    ctx->pc = 0x3FB460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB45Cu;
    // 0x3fb460: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB45Cu, 0x3FB464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB464u;
label_3fb464:
    // 0x3fb464: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3fb464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3fb468: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb468u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb46c: 0xc0f839e  jal         func_3E0E78
    ctx->pc = 0x3FB46Cu;
    SET_GPR_U32(ctx, 31, 0x3FB474u);
    ctx->pc = 0x3FB470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB46Cu;
    // 0x3fb470: 0x261024e0  addiu       $s0, $s0, 0x24E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0E78u, 0x3FB46Cu, 0x3FB474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB474u;
label_3fb474:
    // 0x3fb474: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb478: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb47c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb480: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB480u;
    SET_GPR_U32(ctx, 31, 0x3FB488u);
    ctx->pc = 0x3FB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB480u;
    // 0x3fb484: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB480u, 0x3FB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB488u;
label_3fb488:
    // 0x3fb488: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb48c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fb48cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fb490: 0x24a524f8  addiu       $a1, $a1, 0x24F8
    ctx->pc = 0x3fb490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9464));
    // 0x3fb494: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb498: 0x24e71e00  addiu       $a3, $a3, 0x1E00
    ctx->pc = 0x3fb498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7680));
    // 0x3fb49c: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB49Cu;
    SET_GPR_U32(ctx, 31, 0x3FB4A4u);
    ctx->pc = 0x3FB4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB49Cu;
    // 0x3fb4a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB49Cu, 0x3FB4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB4A4u;
label_3fb4a4:
    // 0x3fb4a4: 0x8e6406fc  lw          $a0, 0x6FC($s3)
    ctx->pc = 0x3fb4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1788)));
    // 0x3fb4a8: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb4ac: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x3fb4acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x3fb4b0: 0x26102518  addiu       $s0, $s0, 0x2518
    ctx->pc = 0x3fb4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9496));
    // 0x3fb4b4: 0xc0fe90c  jal         func_3FA430
    ctx->pc = 0x3FB4B4u;
    SET_GPR_U32(ctx, 31, 0x3FB4BCu);
    ctx->pc = 0x3FB4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB4B4u;
    // 0x3fb4b8: 0x26312530  addiu       $s1, $s1, 0x2530 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA430u, 0x3FB4B4u, 0x3FB4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB4BCu;
label_3fb4bc:
    // 0x3fb4bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb4c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fb4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb4c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb4c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb4c8: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB4C8u;
    SET_GPR_U32(ctx, 31, 0x3FB4D0u);
    ctx->pc = 0x3FB4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB4C8u;
    // 0x3fb4cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB4C8u, 0x3FB4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB4D0u;
label_3fb4d0:
    // 0x3fb4d0: 0x92640705  lbu         $a0, 0x705($s3)
    ctx->pc = 0x3fb4d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1797)));
    // 0x3fb4d4: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb4d8: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x3fb4d8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x3fb4dc: 0x26102538  addiu       $s0, $s0, 0x2538
    ctx->pc = 0x3fb4dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9528));
    // 0x3fb4e0: 0xc0fe90c  jal         func_3FA430
    ctx->pc = 0x3FB4E0u;
    SET_GPR_U32(ctx, 31, 0x3FB4E8u);
    ctx->pc = 0x3FB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB4E0u;
    // 0x3fb4e4: 0x26312548  addiu       $s1, $s1, 0x2548 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA430u, 0x3FB4E0u, 0x3FB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB4E8u;
label_3fb4e8:
    // 0x3fb4e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb4e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb4ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb4ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb4f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fb4f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb4f4: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB4F4u;
    SET_GPR_U32(ctx, 31, 0x3FB4FCu);
    ctx->pc = 0x3FB4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB4F4u;
    // 0x3fb4f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB4F4u, 0x3FB4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB4FCu;
label_3fb4fc:
    // 0x3fb4fc: 0xc0fea3a  jal         func_3FA8E8
    ctx->pc = 0x3FB4FCu;
    SET_GPR_U32(ctx, 31, 0x3FB504u);
    ctx->pc = 0x3FB500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB4FCu;
    // 0x3fb500: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA8E8u, 0x3FB4FCu, 0x3FB504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB504u;
label_3fb504:
    // 0x3fb504: 0xc0fea4e  jal         func_3FA938
    ctx->pc = 0x3FB504u;
    SET_GPR_U32(ctx, 31, 0x3FB50Cu);
    ctx->pc = 0x3FB508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB504u;
    // 0x3fb508: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA938u, 0x3FB504u, 0x3FB50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB50Cu;
label_3fb50c:
    // 0x3fb50c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3fb50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3fb510: 0x1000ff3a  b           . + 4 + (-0xC6 << 2)
    ctx->pc = 0x3FB510u;
    {
        const bool branch_taken_0x3fb510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB510u;
        // 0x3fb514: 0xae6206e4  sw          $v0, 0x6E4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb510) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB518u;
label_3fb518:
    // 0x3fb518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb51c: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x3fb51cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
    // 0x3fb520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fb520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb524: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fb524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb528: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3FB528u;
    SET_GPR_U32(ctx, 31, 0x3FB530u);
    ctx->pc = 0x3FB52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB528u;
    // 0x3fb52c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    goto label_3fb1a8;
    ctx->pc = 0x3FB530u;
label_3fb530:
    // 0x3fb530: 0x8e620700  lw          $v0, 0x700($s3)
    ctx->pc = 0x3fb530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1792)));
    // 0x3fb534: 0x1040ff31  beqz        $v0, . + 4 + (-0xCF << 2)
    ctx->pc = 0x3FB534u;
    {
        const bool branch_taken_0x3fb534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB534u;
        // 0x3fb538: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb534) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB53Cu;
    // 0x3fb53c: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x3FB53Cu;
    {
        const bool branch_taken_0x3fb53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB53Cu;
        // 0x3fb540: 0xae620700  sw          $v0, 0x700($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1792), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb53c) {
            ctx->pc = 0x3FB1FCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fb1fc;
        }
    }
    ctx->pc = 0x3FB544u;
label_3fb544:
    // 0x3fb544: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x3fb544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
    // 0x3fb548: 0x14a20028  bne         $a1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3FB548u;
    {
        const bool branch_taken_0x3fb548 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB548u;
        // 0x3fb54c: 0x3c026761  lui         $v0, 0x6761 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26465 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb548) {
            ctx->pc = 0x3FB5ECu;
            goto label_3fb5ec;
        }
    }
    ctx->pc = 0x3FB550u;
    // 0x3fb550: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb554: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb558: 0xc0fea08  jal         func_3FA820
    ctx->pc = 0x3FB558u;
    SET_GPR_U32(ctx, 31, 0x3FB560u);
    ctx->pc = 0x3FB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB558u;
    // 0x3fb55c: 0x24a52550  addiu       $a1, $a1, 0x2550 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA820u, 0x3FB558u, 0x3FB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB560u;
label_3fb560:
    // 0x3fb560: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb560u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb564: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x3fb564u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x3fb568: 0x26522498  addiu       $s2, $s2, 0x2498
    ctx->pc = 0x3fb568u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9368));
    // 0x3fb56c: 0x26102488  addiu       $s0, $s0, 0x2488
    ctx->pc = 0x3fb56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9352));
    // 0x3fb570: 0xc0fe9b8  jal         func_3FA6E0
    ctx->pc = 0x3FB570u;
    SET_GPR_U32(ctx, 31, 0x3FB578u);
    ctx->pc = 0x3FB574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB570u;
    // 0x3fb574: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA6E0u, 0x3FB570u, 0x3FB578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB578u;
label_3fb578:
    // 0x3fb578: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb57c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb580: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb584: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB584u;
    SET_GPR_U32(ctx, 31, 0x3FB58Cu);
    ctx->pc = 0x3FB588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB584u;
    // 0x3fb588: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB584u, 0x3FB58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB58Cu;
label_3fb58c:
    // 0x3fb58c: 0x8e6406f4  lw          $a0, 0x6F4($s3)
    ctx->pc = 0x3fb58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1780)));
    // 0x3fb590: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb590u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb594: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x3fb594u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x3fb598: 0x261024a0  addiu       $s0, $s0, 0x24A0
    ctx->pc = 0x3fb598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9376));
    // 0x3fb59c: 0xc0fe90c  jal         func_3FA430
    ctx->pc = 0x3FB59Cu;
    SET_GPR_U32(ctx, 31, 0x3FB5A4u);
    ctx->pc = 0x3FB5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB59Cu;
    // 0x3fb5a0: 0x263124b0  addiu       $s1, $s1, 0x24B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA430u, 0x3FB59Cu, 0x3FB5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB5A4u;
label_3fb5a4:
    // 0x3fb5a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb5a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb5a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb5ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fb5acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb5b0: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB5B0u;
    SET_GPR_U32(ctx, 31, 0x3FB5B8u);
    ctx->pc = 0x3FB5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB5B0u;
    // 0x3fb5b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB5B0u, 0x3FB5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB5B8u;
label_3fb5b8:
    // 0x3fb5b8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb5bc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fb5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fb5c0: 0x24a524b8  addiu       $a1, $a1, 0x24B8
    ctx->pc = 0x3fb5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9400));
    // 0x3fb5c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb5c8: 0x24e724c8  addiu       $a3, $a3, 0x24C8
    ctx->pc = 0x3fb5c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9416));
    // 0x3fb5cc: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB5CCu;
    SET_GPR_U32(ctx, 31, 0x3FB5D4u);
    ctx->pc = 0x3FB5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB5CCu;
    // 0x3fb5d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB5CCu, 0x3FB5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB5D4u;
label_3fb5d4:
    // 0x3fb5d4: 0xc0fea3a  jal         func_3FA8E8
    ctx->pc = 0x3FB5D4u;
    SET_GPR_U32(ctx, 31, 0x3FB5DCu);
    ctx->pc = 0x3FB5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB5D4u;
    // 0x3fb5d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA8E8u, 0x3FB5D4u, 0x3FB5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB5DCu;
label_3fb5dc:
    // 0x3fb5dc: 0xc0fea4e  jal         func_3FA938
    ctx->pc = 0x3FB5DCu;
    SET_GPR_U32(ctx, 31, 0x3FB5E4u);
    ctx->pc = 0x3FB5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB5DCu;
    // 0x3fb5e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA938u, 0x3FB5DCu, 0x3FB5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB5E4u;
label_3fb5e4:
    // 0x3fb5e4: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x3FB5E4u;
    {
        const bool branch_taken_0x3fb5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB5E4u;
        // 0x3fb5e8: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb5e4) {
            ctx->pc = 0x3FB7C4u;
            goto label_3fb7c4;
        }
    }
    ctx->pc = 0x3FB5ECu;
label_3fb5ec:
    // 0x3fb5ec: 0x34426472  ori         $v0, $v0, 0x6472
    ctx->pc = 0x3fb5ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25714);
    // 0x3fb5f0: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3FB5F0u;
    {
        const bool branch_taken_0x3fb5f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB5F0u;
        // 0x3fb5f4: 0x3c026767  lui         $v0, 0x6767 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26471 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb5f0) {
            ctx->pc = 0x3FB620u;
            goto label_3fb620;
        }
    }
    ctx->pc = 0x3FB5F8u;
    // 0x3fb5f8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb5fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb600: 0xc0fea08  jal         func_3FA820
    ctx->pc = 0x3FB600u;
    SET_GPR_U32(ctx, 31, 0x3FB608u);
    ctx->pc = 0x3FB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB600u;
    // 0x3fb604: 0x24a52568  addiu       $a1, $a1, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA820u, 0x3FB600u, 0x3FB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB608u;
label_3fb608:
    // 0x3fb608: 0xc0fea3a  jal         func_3FA8E8
    ctx->pc = 0x3FB608u;
    SET_GPR_U32(ctx, 31, 0x3FB610u);
    ctx->pc = 0x3FB60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB608u;
    // 0x3fb60c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA8E8u, 0x3FB608u, 0x3FB610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB610u;
label_3fb610:
    // 0x3fb610: 0xc0fea4e  jal         func_3FA938
    ctx->pc = 0x3FB610u;
    SET_GPR_U32(ctx, 31, 0x3FB618u);
    ctx->pc = 0x3FB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB610u;
    // 0x3fb614: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA938u, 0x3FB610u, 0x3FB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB618u;
label_3fb618:
    // 0x3fb618: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x3FB618u;
    {
        const bool branch_taken_0x3fb618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB618u;
        // 0x3fb61c: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb618) {
            ctx->pc = 0x3FB7C4u;
            goto label_3fb7c4;
        }
    }
    ctx->pc = 0x3FB620u;
label_3fb620:
    // 0x3fb620: 0x34427074  ori         $v0, $v0, 0x7074
    ctx->pc = 0x3fb620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28788);
    // 0x3fb624: 0x14a20016  bne         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3FB624u;
    {
        const bool branch_taken_0x3fb624 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB624u;
        // 0x3fb628: 0x3c026770  lui         $v0, 0x6770 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26480 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb624) {
            ctx->pc = 0x3FB680u;
            goto label_3fb680;
        }
    }
    ctx->pc = 0x3FB62Cu;
    // 0x3fb62c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb62cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb630: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb634: 0xc0fea08  jal         func_3FA820
    ctx->pc = 0x3FB634u;
    SET_GPR_U32(ctx, 31, 0x3FB63Cu);
    ctx->pc = 0x3FB638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB634u;
    // 0x3fb638: 0x24a52580  addiu       $a1, $a1, 0x2580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA820u, 0x3FB634u, 0x3FB63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB63Cu;
label_3fb63c:
    // 0x3fb63c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb63cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb640: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x3fb640u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x3fb644: 0x261025a0  addiu       $s0, $s0, 0x25A0
    ctx->pc = 0x3fb644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9632));
    // 0x3fb648: 0x263124b0  addiu       $s1, $s1, 0x24B0
    ctx->pc = 0x3fb648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9392));
    // 0x3fb64c: 0xc0fe90c  jal         func_3FA430
    ctx->pc = 0x3FB64Cu;
    SET_GPR_U32(ctx, 31, 0x3FB654u);
    ctx->pc = 0x3FB650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB64Cu;
    // 0x3fb650: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA430u, 0x3FB64Cu, 0x3FB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB654u;
label_3fb654:
    // 0x3fb654: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb654u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb65c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fb65cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb660: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB660u;
    SET_GPR_U32(ctx, 31, 0x3FB668u);
    ctx->pc = 0x3FB664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB660u;
    // 0x3fb664: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB660u, 0x3FB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB668u;
label_3fb668:
    // 0x3fb668: 0xc0fea3a  jal         func_3FA8E8
    ctx->pc = 0x3FB668u;
    SET_GPR_U32(ctx, 31, 0x3FB670u);
    ctx->pc = 0x3FB66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB668u;
    // 0x3fb66c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA8E8u, 0x3FB668u, 0x3FB670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB670u;
label_3fb670:
    // 0x3fb670: 0xc0fea4e  jal         func_3FA938
    ctx->pc = 0x3FB670u;
    SET_GPR_U32(ctx, 31, 0x3FB678u);
    ctx->pc = 0x3FB674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB670u;
    // 0x3fb674: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA938u, 0x3FB670u, 0x3FB678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB678u;
label_3fb678:
    // 0x3fb678: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x3FB678u;
    {
        const bool branch_taken_0x3fb678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB678u;
        // 0x3fb67c: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb678) {
            ctx->pc = 0x3FB7C4u;
            goto label_3fb7c4;
        }
    }
    ctx->pc = 0x3FB680u;
label_3fb680:
    // 0x3fb680: 0x34427274  ori         $v0, $v0, 0x7274
    ctx->pc = 0x3fb680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29300);
    // 0x3fb684: 0x14a20028  bne         $a1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3FB684u;
    {
        const bool branch_taken_0x3fb684 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB684u;
        // 0x3fb688: 0x3c026776  lui         $v0, 0x6776 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26486 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb684) {
            ctx->pc = 0x3FB728u;
            goto label_3fb728;
        }
    }
    ctx->pc = 0x3FB68Cu;
    // 0x3fb68c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb690: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb694: 0xc0fea08  jal         func_3FA820
    ctx->pc = 0x3FB694u;
    SET_GPR_U32(ctx, 31, 0x3FB69Cu);
    ctx->pc = 0x3FB698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB694u;
    // 0x3fb698: 0x24a525b8  addiu       $a1, $a1, 0x25B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA820u, 0x3FB694u, 0x3FB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB69Cu;
label_3fb69c:
    // 0x3fb69c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb69cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb6a0: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x3fb6a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x3fb6a4: 0x26522498  addiu       $s2, $s2, 0x2498
    ctx->pc = 0x3fb6a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9368));
    // 0x3fb6a8: 0x26102488  addiu       $s0, $s0, 0x2488
    ctx->pc = 0x3fb6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9352));
    // 0x3fb6ac: 0xc0fe9b8  jal         func_3FA6E0
    ctx->pc = 0x3FB6ACu;
    SET_GPR_U32(ctx, 31, 0x3FB6B4u);
    ctx->pc = 0x3FB6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB6ACu;
    // 0x3fb6b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA6E0u, 0x3FB6ACu, 0x3FB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB6B4u;
label_3fb6b4:
    // 0x3fb6b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb6b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb6bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb6c0: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB6C0u;
    SET_GPR_U32(ctx, 31, 0x3FB6C8u);
    ctx->pc = 0x3FB6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB6C0u;
    // 0x3fb6c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB6C0u, 0x3FB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB6C8u;
label_3fb6c8:
    // 0x3fb6c8: 0x8e6406f4  lw          $a0, 0x6F4($s3)
    ctx->pc = 0x3fb6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1780)));
    // 0x3fb6cc: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fb6ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fb6d0: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x3fb6d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x3fb6d4: 0x261024a0  addiu       $s0, $s0, 0x24A0
    ctx->pc = 0x3fb6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9376));
    // 0x3fb6d8: 0xc0fe90c  jal         func_3FA430
    ctx->pc = 0x3FB6D8u;
    SET_GPR_U32(ctx, 31, 0x3FB6E0u);
    ctx->pc = 0x3FB6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB6D8u;
    // 0x3fb6dc: 0x263124b0  addiu       $s1, $s1, 0x24B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA430u, 0x3FB6D8u, 0x3FB6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB6E0u;
label_3fb6e0:
    // 0x3fb6e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3fb6e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb6e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fb6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb6e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fb6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb6ec: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB6ECu;
    SET_GPR_U32(ctx, 31, 0x3FB6F4u);
    ctx->pc = 0x3FB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB6ECu;
    // 0x3fb6f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB6ECu, 0x3FB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB6F4u;
label_3fb6f4:
    // 0x3fb6f4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb6f8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fb6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fb6fc: 0x24a524b8  addiu       $a1, $a1, 0x24B8
    ctx->pc = 0x3fb6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9400));
    // 0x3fb700: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fb700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb704: 0x24e724c8  addiu       $a3, $a3, 0x24C8
    ctx->pc = 0x3fb704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9416));
    // 0x3fb708: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB708u;
    SET_GPR_U32(ctx, 31, 0x3FB710u);
    ctx->pc = 0x3FB70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB708u;
    // 0x3fb70c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB708u, 0x3FB710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB710u;
label_3fb710:
    // 0x3fb710: 0xc0fea3a  jal         func_3FA8E8
    ctx->pc = 0x3FB710u;
    SET_GPR_U32(ctx, 31, 0x3FB718u);
    ctx->pc = 0x3FB714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB710u;
    // 0x3fb714: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA8E8u, 0x3FB710u, 0x3FB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB718u;
label_3fb718:
    // 0x3fb718: 0xc0fea4e  jal         func_3FA938
    ctx->pc = 0x3FB718u;
    SET_GPR_U32(ctx, 31, 0x3FB720u);
    ctx->pc = 0x3FB71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB718u;
    // 0x3fb71c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA938u, 0x3FB718u, 0x3FB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB720u;
label_3fb720:
    // 0x3fb720: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x3FB720u;
    {
        const bool branch_taken_0x3fb720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB720u;
        // 0x3fb724: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb720) {
            ctx->pc = 0x3FB7C4u;
            goto label_3fb7c4;
        }
    }
    ctx->pc = 0x3FB728u;
label_3fb728:
    // 0x3fb728: 0x34426172  ori         $v0, $v0, 0x6172
    ctx->pc = 0x3fb728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24946);
    // 0x3fb72c: 0x14a20012  bne         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3FB72Cu;
    {
        const bool branch_taken_0x3fb72c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB72Cu;
        // 0x3fb730: 0x3c027364  lui         $v0, 0x7364 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29540 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb72c) {
            ctx->pc = 0x3FB778u;
            goto label_3fb778;
        }
    }
    ctx->pc = 0x3FB734u;
    // 0x3fb734: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb738: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3fb738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb73c: 0xc0fea08  jal         func_3FA820
    ctx->pc = 0x3FB73Cu;
    SET_GPR_U32(ctx, 31, 0x3FB744u);
    ctx->pc = 0x3FB740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB73Cu;
    // 0x3fb740: 0x24a525d8  addiu       $a1, $a1, 0x25D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA820u, 0x3FB73Cu, 0x3FB744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB744u;
label_3fb744:
    // 0x3fb744: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb748: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fb748u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fb74c: 0x24a525f0  addiu       $a1, $a1, 0x25F0
    ctx->pc = 0x3fb74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9712));
    // 0x3fb750: 0x24c62498  addiu       $a2, $a2, 0x2498
    ctx->pc = 0x3fb750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    // 0x3fb754: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3fb754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb758: 0xc0fea24  jal         func_3FA890
    ctx->pc = 0x3FB758u;
    SET_GPR_U32(ctx, 31, 0x3FB760u);
    ctx->pc = 0x3FB75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB758u;
    // 0x3fb75c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA890u, 0x3FB758u, 0x3FB760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB760u;
label_3fb760:
    // 0x3fb760: 0xc0fea3a  jal         func_3FA8E8
    ctx->pc = 0x3FB760u;
    SET_GPR_U32(ctx, 31, 0x3FB768u);
    ctx->pc = 0x3FB764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB760u;
    // 0x3fb764: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA8E8u, 0x3FB760u, 0x3FB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB768u;
label_3fb768:
    // 0x3fb768: 0xc0fea4e  jal         func_3FA938
    ctx->pc = 0x3FB768u;
    SET_GPR_U32(ctx, 31, 0x3FB770u);
    ctx->pc = 0x3FB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB768u;
    // 0x3fb76c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA938u, 0x3FB768u, 0x3FB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB770u;
label_3fb770:
    // 0x3fb770: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3FB770u;
    {
        const bool branch_taken_0x3fb770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FB774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB770u;
        // 0x3fb774: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb770) {
            ctx->pc = 0x3FB7C4u;
            goto label_3fb7c4;
        }
    }
    ctx->pc = 0x3FB778u;
label_3fb778:
    // 0x3fb778: 0x34427363  ori         $v0, $v0, 0x7363
    ctx->pc = 0x3fb778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29539);
    // 0x3fb77c: 0x14a20013  bne         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3FB77Cu;
    {
        const bool branch_taken_0x3fb77c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB77Cu;
        // 0x3fb780: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fb77c) {
            ctx->pc = 0x3FB7CCu;
            goto label_3fb7cc;
        }
    }
    ctx->pc = 0x3FB784u;
    // 0x3fb784: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fb784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fb788: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3fb788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3fb78c: 0x24a525f8  addiu       $a1, $a1, 0x25F8
    ctx->pc = 0x3fb78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9720));
    // 0x3fb790: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FB790u;
    SET_GPR_U32(ctx, 31, 0x3FB798u);
    ctx->pc = 0x3FB794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB790u;
    // 0x3fb794: 0x26640708  addiu       $a0, $s3, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FB790u, 0x3FB798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB798u;
label_3fb798:
    // 0x3fb798: 0xc0fe9c8  jal         func_3FA720
    ctx->pc = 0x3FB798u;
    SET_GPR_U32(ctx, 31, 0x3FB7A0u);
    ctx->pc = 0x3FB79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB798u;
    // 0x3fb79c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA720u, 0x3FB798u, 0x3FB7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB7A0u;
label_3fb7a0:
    // 0x3fb7a0: 0x8e65002c  lw          $a1, 0x2C($s3)
    ctx->pc = 0x3fb7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x3fb7a4: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x3fb7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x3fb7a8: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3fb7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3fb7ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fb7acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb7b0: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x3fb7b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3fb7b4: 0x732821  addu        $a1, $v1, $s3
    ctx->pc = 0x3fb7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x3fb7b8: 0xc0fe3d6  jal         func_3F8F58
    ctx->pc = 0x3FB7B8u;
    SET_GPR_U32(ctx, 31, 0x3FB7C0u);
    ctx->pc = 0x3FB7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FB7B8u;
    // 0x3fb7bc: 0x24a50224  addiu       $a1, $a1, 0x224 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8F58u, 0x3FB7B8u, 0x3FB7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FB7C0u;
label_3fb7c0:
    // 0x3fb7c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3fb7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3fb7c4:
    // 0x3fb7c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fb7c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fb7c8: 0xae6306e4  sw          $v1, 0x6E4($s3)
    ctx->pc = 0x3fb7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1764), GPR_U32(ctx, 3));
label_3fb7cc:
    // 0x3fb7cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3fb7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fb7d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3fb7d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fb7d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3fb7d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fb7d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3fb7d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fb7dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fb7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fb7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FB7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FB7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FB7E0u;
        // 0x3fb7e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FB7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FB7E8u;
}
