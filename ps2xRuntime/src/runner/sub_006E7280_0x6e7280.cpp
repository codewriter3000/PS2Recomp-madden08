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

// Function: sub_006E7280
// Address: 0x6e7280 - 0x6e73b8
void sub_006E7280_0x6e7280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E7280_0x6e7280");
#endif

    switch (ctx->pc) {
        case 0x6e72b8u: goto label_6e72b8;
        case 0x6e72f8u: goto label_6e72f8;
        case 0x6e7328u: goto label_6e7328;
        case 0x6e733cu: goto label_6e733c;
        case 0x6e7350u: goto label_6e7350;
        case 0x6e7360u: goto label_6e7360;
        default: break;
    }

    ctx->pc = 0x6e7280u;

    // 0x6e7280: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6e7280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6e7284: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6e7284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6e7288: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6e7288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6e728c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6e728cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7290: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6e7290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6e7294: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6e7294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6e7298: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6e7298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6e729c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6e729cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6e72a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6e72a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6e72a4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6e72a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6e72a8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6e72a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6e72ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e72acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e72b0: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x6e72b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x6e72b4: 0x0  nop
    ctx->pc = 0x6e72b4u;
    // NOP
label_6e72b8:
    // 0x6e72b8: 0x171900  sll         $v1, $s7, 4
    ctx->pc = 0x6e72b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x6e72bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e72bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e72c0: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x6e72c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e72c4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e72c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e72c8: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x6e72c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e72cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e72ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e72d0: 0x9075000d  lbu         $s5, 0xD($v1)
    ctx->pc = 0x6e72d0u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x6e72d4: 0x9072000c  lbu         $s2, 0xC($v1)
    ctx->pc = 0x6e72d4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6e72d8: 0x2b2102b  sltu        $v0, $s5, $s2
    ctx->pc = 0x6e72d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6e72dc: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x6E72DCu;
    {
        const bool branch_taken_0x6e72dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e72dc) {
            ctx->pc = 0x6E72E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E72DCu;
            // 0x6e72e0: 0x8fb70000  lw          $s7, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E7378u;
            goto label_6e7378;
        }
    }
    ctx->pc = 0x6E72E4u;
    // 0x6e72e4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e72e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e72e8: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x6e72e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e72ec: 0x2463d6c0  addiu       $v1, $v1, -0x2940
    ctx->pc = 0x6e72ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956736));
    // 0x6e72f0: 0x3c3a021  addu        $s4, $fp, $v1
    ctx->pc = 0x6e72f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x6e72f4: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x6e72f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
label_6e72f8:
    // 0x6e72f8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e72f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e72fc: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x6e72fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6e7300: 0x2463d6c4  addiu       $v1, $v1, -0x293C
    ctx->pc = 0x6e7300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956740));
    // 0x6e7304: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x6e7304u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6e7308: 0x3c39821  addu        $s3, $fp, $v1
    ctx->pc = 0x6e7308u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x6e730c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x6e730cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x6e7310: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x6e7310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6e7314: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x6e7314u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e7318: 0x10760012  beq         $v1, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E7318u;
    {
        const bool branch_taken_0x6e7318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x6E731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7318u;
        // 0x6e731c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7318) {
            ctx->pc = 0x6E7364u;
            goto label_6e7364;
        }
    }
    ctx->pc = 0x6E7320u;
    // 0x6e7320: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E7320u;
    SET_GPR_U32(ctx, 31, 0x6E7328u);
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E7320u, 0x6E7328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7328u;
label_6e7328:
    // 0x6e7328: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e7328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e732c: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x6e732cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6e7330: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x6e7330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6e7334: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x6E7334u;
    SET_GPR_U32(ctx, 31, 0x6E733Cu);
    ctx->pc = 0x6E7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7334u;
    // 0x6e7338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x6E7334u, 0x6E733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E733Cu;
label_6e733c:
    // 0x6e733c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6e733cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7340: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7340u;
    {
        const bool branch_taken_0x6e7340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7340u;
        // 0x6e7344: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7340) {
            ctx->pc = 0x6E7364u;
            goto label_6e7364;
        }
    }
    ctx->pc = 0x6E7348u;
    // 0x6e7348: 0xc1b9aa0  jal         func_6E6A80
    ctx->pc = 0x6E7348u;
    SET_GPR_U32(ctx, 31, 0x6E7350u);
    ctx->pc = 0x6E734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7348u;
    // 0x6e734c: 0x8605000c  lh          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6A80u, 0x6E7348u, 0x6E7350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7350u;
label_6e7350:
    // 0x6e7350: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x6e7350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6e7354: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e7354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7358: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x6E7358u;
    SET_GPR_U32(ctx, 31, 0x6E7360u);
    ctx->pc = 0x6E735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7358u;
    // 0x6e735c: 0x8606000c  lh          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x6E7358u, 0x6E7360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7360u;
label_6e7360:
    // 0x6e7360: 0xa616000c  sh          $s6, 0xC($s0)
    ctx->pc = 0x6e7360u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 22));
label_6e7364:
    // 0x6e7364: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6e7364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6e7368: 0x2b2102b  sltu        $v0, $s5, $s2
    ctx->pc = 0x6e7368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6e736c: 0x5040ffe2  beql        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6E736Cu;
    {
        const bool branch_taken_0x6e736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e736c) {
            ctx->pc = 0x6E7370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E736Cu;
            // 0x6e7370: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E72F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e72f8;
        }
    }
    ctx->pc = 0x6E7374u;
    // 0x6e7374: 0x8fb70000  lw          $s7, 0x0($sp)
    ctx->pc = 0x6e7374u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e7378:
    // 0x6e7378: 0x2ee20004  sltiu       $v0, $s7, 0x4
    ctx->pc = 0x6e7378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6e737c: 0x5440ffce  bnel        $v0, $zero, . + 4 + (-0x32 << 2)
    ctx->pc = 0x6E737Cu;
    {
        const bool branch_taken_0x6e737c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e737c) {
            ctx->pc = 0x6E7380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E737Cu;
            // 0x6e7380: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E72B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6e72b8;
        }
    }
    ctx->pc = 0x6E7384u;
    // 0x6e7384: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6e7384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6e7388: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6e7388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e738c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6e738cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e7390: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6e7390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e7394: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6e7394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e7398: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6e7398u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e739c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6e739cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e73a0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6e73a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e73a4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6e73a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e73a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e73a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e73ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6E73ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E73ACu;
        // 0x6e73b0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E73ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E73B4u;
    // 0x6e73b4: 0x0  nop
    ctx->pc = 0x6e73b4u;
    // NOP
}
