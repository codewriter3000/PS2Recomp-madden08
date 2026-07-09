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

// Function: FUN_004ce178
// Address: 0x4ce178 - 0x4ce2d8
void FUN_004ce178_0x4ce178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ce178_0x4ce178");
#endif

    switch (ctx->pc) {
        case 0x4ce1acu: goto label_4ce1ac;
        case 0x4ce1bcu: goto label_4ce1bc;
        case 0x4ce1d0u: goto label_4ce1d0;
        case 0x4ce1dcu: goto label_4ce1dc;
        case 0x4ce1e4u: goto label_4ce1e4;
        case 0x4ce208u: goto label_4ce208;
        case 0x4ce21cu: goto label_4ce21c;
        case 0x4ce234u: goto label_4ce234;
        case 0x4ce25cu: goto label_4ce25c;
        case 0x4ce270u: goto label_4ce270;
        case 0x4ce280u: goto label_4ce280;
        case 0x4ce294u: goto label_4ce294;
        case 0x4ce2a4u: goto label_4ce2a4;
        case 0x4ce2b0u: goto label_4ce2b0;
        default: break;
    }

    ctx->pc = 0x4ce178u;

    // 0x4ce178: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x4ce178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x4ce17c: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x4ce17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x4ce180: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x4ce180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x4ce184: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ce184u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce188: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x4ce188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x4ce18c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4ce18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce190: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x4ce190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x4ce194: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4ce194u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce198: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x4ce198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x4ce19c: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x4ce19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x4ce1a0: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x4ce1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x4ce1a4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4CE1A4u;
    SET_GPR_U32(ctx, 31, 0x4CE1ACu);
    ctx->pc = 0x4CE1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE1A4u;
    // 0x4ce1a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4CE1A4u, 0x4CE1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE1ACu;
label_4ce1ac:
    // 0x4ce1ac: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4CE1ACu;
    {
        const bool branch_taken_0x4ce1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE1ACu;
        // 0x4ce1b0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce1ac) {
            ctx->pc = 0x4CE2B4u;
            goto label_4ce2b4;
        }
    }
    ctx->pc = 0x4CE1B4u;
    // 0x4ce1b4: 0xc127a24  jal         func_49E890
    ctx->pc = 0x4CE1B4u;
    SET_GPR_U32(ctx, 31, 0x4CE1BCu);
    ctx->pc = 0x4CE1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE1B4u;
    // 0x4ce1b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x4CE1B4u, 0x4CE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE1BCu;
label_4ce1bc:
    // 0x4ce1bc: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x4ce1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x4ce1c0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x4ce1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x4ce1c4: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x4ce1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x4ce1c8: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x4CE1C8u;
    SET_GPR_U32(ctx, 31, 0x4CE1D0u);
    ctx->pc = 0x4CE1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE1C8u;
    // 0x4ce1cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x4CE1C8u, 0x4CE1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE1D0u;
label_4ce1d0:
    // 0x4ce1d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ce1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce1d4: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4CE1D4u;
    SET_GPR_U32(ctx, 31, 0x4CE1DCu);
    ctx->pc = 0x4CE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE1D4u;
    // 0x4ce1d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4CE1D4u, 0x4CE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE1DCu;
label_4ce1dc:
    // 0x4ce1dc: 0xc127aaa  jal         func_49EAA8
    ctx->pc = 0x4CE1DCu;
    SET_GPR_U32(ctx, 31, 0x4CE1E4u);
    ctx->pc = 0x49EAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAA8u, 0x4CE1DCu, 0x4CE1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE1E4u;
label_4ce1e4:
    // 0x4ce1e4: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x4ce1e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ce1e8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4ce1e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ce1ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4ce1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4ce1f0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4ce1f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4ce1f4: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4CE1F4u;
    {
        const bool branch_taken_0x4ce1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CE1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE1F4u;
        // 0x4ce1f8: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce1f4) {
            ctx->pc = 0x4CE24Cu;
            goto label_4ce24c;
        }
    }
    ctx->pc = 0x4CE1FCu;
    // 0x4ce1fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4ce1fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ce200: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x4ce200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ce204: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x4ce204u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_4ce208:
    // 0x4ce208: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x4ce208u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4ce20c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE20Cu;
    {
        const bool branch_taken_0x4ce20c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE20Cu;
        // 0x4ce210: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce20c) {
            ctx->pc = 0x4CE224u;
            goto label_4ce224;
        }
    }
    ctx->pc = 0x4CE214u;
    // 0x4ce214: 0xc12d9b2  jal         func_4B66C8
    ctx->pc = 0x4CE214u;
    SET_GPR_U32(ctx, 31, 0x4CE21Cu);
    ctx->pc = 0x4CE218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE214u;
    // 0x4ce218: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B66C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B66C8u, 0x4CE214u, 0x4CE21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE21Cu;
label_4ce21c:
    // 0x4ce21c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CE21Cu;
    {
        const bool branch_taken_0x4ce21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE21Cu;
        // 0x4ce220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce21c) {
            ctx->pc = 0x4CE22Cu;
            goto label_4ce22c;
        }
    }
    ctx->pc = 0x4CE224u;
label_4ce224:
    // 0x4ce224: 0xa3b50146  sb          $s5, 0x146($sp)
    ctx->pc = 0x4ce224u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 326), (uint8_t)GPR_U32(ctx, 21));
    // 0x4ce228: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ce228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4ce22c:
    // 0x4ce22c: 0xc127982  jal         func_49E608
    ctx->pc = 0x4CE22Cu;
    SET_GPR_U32(ctx, 31, 0x4CE234u);
    ctx->pc = 0x4CE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE22Cu;
    // 0x4ce230: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E608u, 0x4CE22Cu, 0x4CE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE234u;
label_4ce234:
    // 0x4ce234: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ce234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce238: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CE238u;
    {
        const bool branch_taken_0x4ce238 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ce238) {
            ctx->pc = 0x4CE254u;
            goto label_4ce254;
        }
    }
    ctx->pc = 0x4CE240u;
    // 0x4ce240: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4ce240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4ce244: 0x5450fff0  bnel        $v0, $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4CE244u;
    {
        const bool branch_taken_0x4ce244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4ce244) {
            ctx->pc = 0x4CE248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE244u;
            // 0x4ce248: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ce208;
        }
    }
    ctx->pc = 0x4CE24Cu;
label_4ce24c:
    // 0x4ce24c: 0x12800019  beqz        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x4CE24Cu;
    {
        const bool branch_taken_0x4ce24c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE24Cu;
        // 0x4ce250: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce24c) {
            ctx->pc = 0x4CE2B4u;
            goto label_4ce2b4;
        }
    }
    ctx->pc = 0x4CE254u;
label_4ce254:
    // 0x4ce254: 0xc133c26  jal         func_4CF098
    ctx->pc = 0x4CE254u;
    SET_GPR_U32(ctx, 31, 0x4CE25Cu);
    ctx->pc = 0x4CE258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE254u;
    // 0x4ce258: 0x97a40140  lhu         $a0, 0x140($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF098u, 0x4CE254u, 0x4CE25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE25Cu;
label_4ce25c:
    // 0x4ce25c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CE25Cu;
    {
        const bool branch_taken_0x4ce25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE25Cu;
        // 0x4ce260: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce25c) {
            ctx->pc = 0x4CE288u;
            goto label_4ce288;
        }
    }
    ctx->pc = 0x4CE264u;
    // 0x4ce264: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ce264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce268: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4CE268u;
    SET_GPR_U32(ctx, 31, 0x4CE270u);
    ctx->pc = 0x4CE26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE268u;
    // 0x4ce26c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4CE268u, 0x4CE270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE270u;
label_4ce270:
    // 0x4ce270: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ce270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce274: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ce274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce278: 0xc18168a  jal         func_605A28
    ctx->pc = 0x4CE278u;
    SET_GPR_U32(ctx, 31, 0x4CE280u);
    ctx->pc = 0x4CE27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE278u;
    // 0x4ce27c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x4CE278u, 0x4CE280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE280u;
label_4ce280:
    // 0x4ce280: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4CE280u;
    {
        const bool branch_taken_0x4ce280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE280u;
        // 0x4ce284: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce280) {
            ctx->pc = 0x4CE2A8u;
            goto label_4ce2a8;
        }
    }
    ctx->pc = 0x4CE288u;
label_4ce288:
    // 0x4ce288: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ce288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce28c: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4CE28Cu;
    SET_GPR_U32(ctx, 31, 0x4CE294u);
    ctx->pc = 0x4CE290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE28Cu;
    // 0x4ce290: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4CE28Cu, 0x4CE294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE294u;
label_4ce294:
    // 0x4ce294: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ce294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce298: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ce298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce29c: 0xc18168a  jal         func_605A28
    ctx->pc = 0x4CE29Cu;
    SET_GPR_U32(ctx, 31, 0x4CE2A4u);
    ctx->pc = 0x4CE2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE29Cu;
    // 0x4ce2a0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x4CE29Cu, 0x4CE2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE2A4u;
label_4ce2a4:
    // 0x4ce2a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ce2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4ce2a8:
    // 0x4ce2a8: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4CE2A8u;
    SET_GPR_U32(ctx, 31, 0x4CE2B0u);
    ctx->pc = 0x4CE2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE2A8u;
    // 0x4ce2ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4CE2A8u, 0x4CE2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE2B0u;
label_4ce2b0:
    // 0x4ce2b0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4ce2b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4ce2b4:
    // 0x4ce2b4: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x4ce2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x4ce2b8: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x4ce2b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x4ce2bc: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x4ce2bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x4ce2c0: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x4ce2c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x4ce2c4: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x4ce2c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x4ce2c8: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x4ce2c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4ce2cc: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x4ce2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4ce2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4CE2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE2D0u;
        // 0x4ce2d4: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CE2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CE2D8u;
}
