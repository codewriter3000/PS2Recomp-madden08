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

// Function: sub_002BF160
// Address: 0x2bf160 - 0x2bf318
void sub_002BF160_0x2bf160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BF160_0x2bf160");
#endif

    switch (ctx->pc) {
        case 0x2bf1c0u: goto label_2bf1c0;
        case 0x2bf278u: goto label_2bf278;
        case 0x2bf2b4u: goto label_2bf2b4;
        case 0x2bf2d4u: goto label_2bf2d4;
        case 0x2bf2f0u: goto label_2bf2f0;
        case 0x2bf308u: goto label_2bf308;
        default: break;
    }

    ctx->pc = 0x2bf160u;

    // 0x2bf160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bf160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bf164: 0x3c027143  lui         $v0, 0x7143
    ctx->pc = 0x2bf164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28995 << 16));
    // 0x2bf168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bf168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bf16c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2bf16cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf170: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf174: 0x1102000e  beq         $t0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BF174u;
    {
        const bool branch_taken_0x2bf174 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF174u;
        // 0x2bf178: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf174) {
            ctx->pc = 0x2BF1B0u;
            goto label_2bf1b0;
        }
    }
    ctx->pc = 0x2BF17Cu;
    // 0x2bf17c: 0x3c027243  lui         $v0, 0x7243
    ctx->pc = 0x2bf17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29251 << 16));
    // 0x2bf180: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf184: 0x1102000a  beq         $t0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2BF184u;
    {
        const bool branch_taken_0x2bf184 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF184u;
        // 0x2bf188: 0x3c026b43  lui         $v0, 0x6B43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27459 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf184) {
            ctx->pc = 0x2BF1B0u;
            goto label_2bf1b0;
        }
    }
    ctx->pc = 0x2BF18Cu;
    // 0x2bf18c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf190: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF190u;
    {
        const bool branch_taken_0x2bf190 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF190u;
        // 0x2bf194: 0x3c027843  lui         $v0, 0x7843 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30787 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf190) {
            ctx->pc = 0x2BF1B0u;
            goto label_2bf1b0;
        }
    }
    ctx->pc = 0x2BF198u;
    // 0x2bf198: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf19c: 0x11020004  beq         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BF19Cu;
    {
        const bool branch_taken_0x2bf19c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF19Cu;
        // 0x2bf1a0: 0x3c027543  lui         $v0, 0x7543 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30019 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf19c) {
            ctx->pc = 0x2BF1B0u;
            goto label_2bf1b0;
        }
    }
    ctx->pc = 0x2BF1A4u;
    // 0x2bf1a4: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf1a8: 0x15020007  bne         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF1A8u;
    {
        const bool branch_taken_0x2bf1a8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BF1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1A8u;
        // 0x2bf1ac: 0x3c026343  lui         $v0, 0x6343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25411 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1a8) {
            ctx->pc = 0x2BF1C8u;
            goto label_2bf1c8;
        }
    }
    ctx->pc = 0x2BF1B0u;
label_2bf1b0:
    // 0x2bf1b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2bf1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf1b4: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x2bf1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf1b8: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x2BF1B8u;
    SET_GPR_U32(ctx, 31, 0x2BF1C0u);
    ctx->pc = 0x2BF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF1B8u;
    // 0x2bf1bc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x2BF1B8u, 0x2BF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF1C0u;
label_2bf1c0:
    // 0x2bf1c0: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2BF1C0u;
    {
        const bool branch_taken_0x2bf1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1C0u;
        // 0x2bf1c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1c0) {
            ctx->pc = 0x2BF30Cu;
            goto label_2bf30c;
        }
    }
    ctx->pc = 0x2BF1C8u;
label_2bf1c8:
    // 0x2bf1c8: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf1cc: 0x11020016  beq         $t0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BF1CCu;
    {
        const bool branch_taken_0x2bf1cc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1CCu;
        // 0x2bf1d0: 0x3c027a43  lui         $v0, 0x7A43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31299 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1cc) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF1D4u;
    // 0x2bf1d4: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf1d8: 0x11020013  beq         $t0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2BF1D8u;
    {
        const bool branch_taken_0x2bf1d8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1D8u;
        // 0x2bf1dc: 0x3c027043  lui         $v0, 0x7043 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28739 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1d8) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF1E0u;
    // 0x2bf1e0: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf1e4: 0x11020010  beq         $t0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2BF1E4u;
    {
        const bool branch_taken_0x2bf1e4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1E4u;
        // 0x2bf1e8: 0x3c027443  lui         $v0, 0x7443 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29763 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1e4) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF1ECu;
    // 0x2bf1ec: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf1f0: 0x1102000d  beq         $t0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BF1F0u;
    {
        const bool branch_taken_0x2bf1f0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1F0u;
        // 0x2bf1f4: 0x3c026643  lui         $v0, 0x6643 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26179 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1f0) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF1F8u;
    // 0x2bf1f8: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf1fc: 0x1102000a  beq         $t0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2BF1FCu;
    {
        const bool branch_taken_0x2bf1fc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF1FCu;
        // 0x2bf200: 0x3c027743  lui         $v0, 0x7743 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30531 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf1fc) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF204u;
    // 0x2bf204: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf208: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF208u;
    {
        const bool branch_taken_0x2bf208 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF208u;
        // 0x2bf20c: 0x3c027343  lui         $v0, 0x7343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf208) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF210u;
    // 0x2bf210: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf214: 0x11020004  beq         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BF214u;
    {
        const bool branch_taken_0x2bf214 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BF218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF214u;
        // 0x2bf218: 0x3c026443  lui         $v0, 0x6443 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25667 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf214) {
            ctx->pc = 0x2BF228u;
            goto label_2bf228;
        }
    }
    ctx->pc = 0x2BF21Cu;
    // 0x2bf21c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2bf21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2bf220: 0x15020005  bne         $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BF220u;
    {
        const bool branch_taken_0x2bf220 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BF224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF220u;
        // 0x2bf224: 0x8f830480  lw          $v1, 0x480($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf220) {
            ctx->pc = 0x2BF238u;
            goto label_2bf238;
        }
    }
    ctx->pc = 0x2BF228u;
label_2bf228:
    // 0x2bf228: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bf228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bf22c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2bf22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf230: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2BF230u;
    {
        const bool branch_taken_0x2bf230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF230u;
        // 0x2bf234: 0x24a5ddd8  addiu       $a1, $a1, -0x2228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf230) {
            ctx->pc = 0x2BF2CCu;
            goto label_2bf2cc;
        }
    }
    ctx->pc = 0x2BF238u;
label_2bf238:
    // 0x2bf238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bf238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bf23c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2BF23Cu;
    {
        const bool branch_taken_0x2bf23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BF240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF23Cu;
        // 0x2bf240: 0x93820484  lbu         $v0, 0x484($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf23c) {
            ctx->pc = 0x2BF284u;
            goto label_2bf284;
        }
    }
    ctx->pc = 0x2BF244u;
    // 0x2bf244: 0x8f8404a0  lw          $a0, 0x4A0($gp)
    ctx->pc = 0x2bf244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1184)));
    // 0x2bf248: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BF248u;
    {
        const bool branch_taken_0x2bf248 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF248u;
        // 0x2bf24c: 0x8f820488  lw          $v0, 0x488($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf248) {
            ctx->pc = 0x2BF280u;
            goto label_2bf280;
        }
    }
    ctx->pc = 0x2BF250u;
    // 0x2bf250: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BF250u;
    {
        const bool branch_taken_0x2bf250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF250u;
        // 0x2bf254: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf250) {
            ctx->pc = 0x2BF280u;
            goto label_2bf280;
        }
    }
    ctx->pc = 0x2BF258u;
    // 0x2bf258: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BF258u;
    {
        const bool branch_taken_0x2bf258 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bf258) {
            ctx->pc = 0x2BF25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BF258u;
            // 0x2bf25c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BF260u;
            goto label_2bf260;
        }
    }
    ctx->pc = 0x2BF260u;
label_2bf260:
    // 0x2bf260: 0x1224818  mult        $t1, $t1, $v0
    ctx->pc = 0x2bf260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2bf264: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2bf264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf268: 0x124001a  div         $zero, $t1, $a0
    ctx->pc = 0x2bf268u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2bf26c: 0x2012  mflo        $a0
    ctx->pc = 0x2bf26cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bf270: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x2BF270u;
    SET_GPR_U32(ctx, 31, 0x2BF278u);
    ctx->pc = 0x2BF274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF270u;
    // 0x2bf274: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x2BF270u, 0x2BF278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF278u;
label_2bf278:
    // 0x2bf278: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2BF278u;
    {
        const bool branch_taken_0x2bf278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF278u;
        // 0x2bf27c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf278) {
            ctx->pc = 0x2BF30Cu;
            goto label_2bf30c;
        }
    }
    ctx->pc = 0x2BF280u;
label_2bf280:
    // 0x2bf280: 0x93820484  lbu         $v0, 0x484($gp)
    ctx->pc = 0x2bf280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
label_2bf284:
    // 0x2bf284: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2bf284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2bf288: 0x24635a08  addiu       $v1, $v1, 0x5A08
    ctx->pc = 0x2bf288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23048));
    // 0x2bf28c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2bf28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2bf290: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2bf290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2bf294: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2bf294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bf298: 0x15040017  bne         $t0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2BF298u;
    {
        const bool branch_taken_0x2bf298 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 4));
        ctx->pc = 0x2BF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF298u;
        // 0x2bf29c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf298) {
            ctx->pc = 0x2BF2F8u;
            goto label_2bf2f8;
        }
    }
    ctx->pc = 0x2BF2A0u;
    // 0x2bf2a0: 0x15200006  bnez        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BF2A0u;
    {
        const bool branch_taken_0x2bf2a0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BF2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF2A0u;
        // 0x2bf2a4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf2a0) {
            ctx->pc = 0x2BF2BCu;
            goto label_2bf2bc;
        }
    }
    ctx->pc = 0x2BF2A8u;
    // 0x2bf2a8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2bf2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf2ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF2ACu;
    SET_GPR_U32(ctx, 31, 0x2BF2B4u);
    ctx->pc = 0x2BF2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF2ACu;
    // 0x2bf2b0: 0x24a5dde0  addiu       $a1, $a1, -0x2220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF2ACu, 0x2BF2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF2B4u;
label_2bf2b4:
    // 0x2bf2b4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2BF2B4u;
    {
        const bool branch_taken_0x2bf2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF2B4u;
        // 0x2bf2b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf2b4) {
            ctx->pc = 0x2BF30Cu;
            goto label_2bf30c;
        }
    }
    ctx->pc = 0x2BF2BCu;
label_2bf2bc:
    // 0x2bf2bc: 0x19200007  blez        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BF2BCu;
    {
        const bool branch_taken_0x2bf2bc = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x2BF2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF2BCu;
        // 0x2bf2c0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf2bc) {
            ctx->pc = 0x2BF2DCu;
            goto label_2bf2dc;
        }
    }
    ctx->pc = 0x2BF2C4u;
    // 0x2bf2c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2bf2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf2c8: 0x24a5dde8  addiu       $a1, $a1, -0x2218
    ctx->pc = 0x2bf2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958568));
label_2bf2cc:
    // 0x2bf2cc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF2CCu;
    SET_GPR_U32(ctx, 31, 0x2BF2D4u);
    ctx->pc = 0x2BF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF2CCu;
    // 0x2bf2d0: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF2CCu, 0x2BF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF2D4u;
label_2bf2d4:
    // 0x2bf2d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BF2D4u;
    {
        const bool branch_taken_0x2bf2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF2D4u;
        // 0x2bf2d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf2d4) {
            ctx->pc = 0x2BF30Cu;
            goto label_2bf30c;
        }
    }
    ctx->pc = 0x2BF2DCu;
label_2bf2dc:
    // 0x2bf2dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bf2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bf2e0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2bf2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf2e4: 0x24a5ddf0  addiu       $a1, $a1, -0x2210
    ctx->pc = 0x2bf2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958576));
    // 0x2bf2e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF2E8u;
    SET_GPR_U32(ctx, 31, 0x2BF2F0u);
    ctx->pc = 0x2BF2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF2E8u;
    // 0x2bf2ec: 0x93023  negu        $a2, $t1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF2E8u, 0x2BF2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF2F0u;
label_2bf2f0:
    // 0x2bf2f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BF2F0u;
    {
        const bool branch_taken_0x2bf2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF2F0u;
        // 0x2bf2f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bf2f0) {
            ctx->pc = 0x2BF30Cu;
            goto label_2bf30c;
        }
    }
    ctx->pc = 0x2BF2F8u;
label_2bf2f8:
    // 0x2bf2f8: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2bf2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf2fc: 0x24a5ddd8  addiu       $a1, $a1, -0x2228
    ctx->pc = 0x2bf2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958552));
    // 0x2bf300: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BF300u;
    SET_GPR_U32(ctx, 31, 0x2BF308u);
    ctx->pc = 0x2BF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF300u;
    // 0x2bf304: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BF300u, 0x2BF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF308u;
label_2bf308:
    // 0x2bf308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bf308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2bf30c:
    // 0x2bf30c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF30Cu;
        // 0x2bf310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF314u;
    // 0x2bf314: 0x0  nop
    ctx->pc = 0x2bf314u;
    // NOP
}
