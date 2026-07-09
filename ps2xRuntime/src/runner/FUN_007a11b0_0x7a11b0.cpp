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

// Function: FUN_007a11b0
// Address: 0x7a11b0 - 0x7a12b8
void FUN_007a11b0_0x7a11b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a11b0_0x7a11b0");
#endif

    switch (ctx->pc) {
        case 0x7a11e8u: goto label_7a11e8;
        case 0x7a1220u: goto label_7a1220;
        case 0x7a1248u: goto label_7a1248;
        default: break;
    }

    ctx->pc = 0x7a11b0u;

    // 0x7a11b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7a11b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7a11b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a11b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a11b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7a11b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7a11bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7a11bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7a11c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a11c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a11c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7a11c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7a11c8: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x7a11c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a11cc: 0x8c43c560  lw          $v1, -0x3AA0($v0)
    ctx->pc = 0x7a11ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C560u));
    // 0x7a11d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7a11d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a11d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7a11d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7a11d8: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x7A11D8u;
    {
        const bool branch_taken_0x7a11d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A11DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A11D8u;
        // 0x7a11dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a11d8) {
            ctx->pc = 0x7A1298u;
            goto label_7a1298;
        }
    }
    ctx->pc = 0x7A11E0u;
    // 0x7a11e0: 0xc1e82b4  jal         func_7A0AD0
    ctx->pc = 0x7A11E0u;
    SET_GPR_U32(ctx, 31, 0x7A11E8u);
    ctx->pc = 0x7A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0AD0u, 0x7A11E0u, 0x7A11E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A11E8u;
label_7a11e8:
    // 0x7a11e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a11e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a11ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a11ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a11f0: 0x8c62c568  lw          $v0, -0x3A98($v1)
    ctx->pc = 0x7a11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C568u));
    // 0x7a11f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7a11f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a11f8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7A11F8u;
    {
        const bool branch_taken_0x7a11f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A11F8u;
        // 0x7a11fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a11f8) {
            ctx->pc = 0x7A129Cu;
            goto label_7a129c;
        }
    }
    ctx->pc = 0x7A1200u;
    // 0x7a1200: 0x6020027  bltzl       $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7A1200u;
    {
        const bool branch_taken_0x7a1200 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x7a1200) {
            ctx->pc = 0x7A1204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1200u;
            // 0x7a1204: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A12A0u;
            goto label_7a12a0;
        }
    }
    ctx->pc = 0x7A1208u;
    // 0x7a1208: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x7a1208u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7a120c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x7a120cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x7a1210: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A1210u;
    {
        const bool branch_taken_0x7a1210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1210u;
        // 0x7a1214: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1210) {
            ctx->pc = 0x7A1224u;
            goto label_7a1224;
        }
    }
    ctx->pc = 0x7A1218u;
    // 0x7a1218: 0xc1e842a  jal         func_7A10A8
    ctx->pc = 0x7A1218u;
    SET_GPR_U32(ctx, 31, 0x7A1220u);
    ctx->pc = 0x7A121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1218u;
    // 0x7a121c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A10A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A10A8u, 0x7A1218u, 0x7A1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1220u;
label_7a1220:
    // 0x7a1220: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a1220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7a1224:
    // 0x7a1224: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x7a1224u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7a1228: 0x8c45c56c  lw          $a1, -0x3A94($v0)
    ctx->pc = 0x7a1228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952300)));
    // 0x7a122c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7a122cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1230: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x7a1230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7a1234: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7A1234u;
    {
        const bool branch_taken_0x7a1234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1234u;
        // 0x7a1238: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1234) {
            ctx->pc = 0x7A1270u;
            goto label_7a1270;
        }
    }
    ctx->pc = 0x7A123Cu;
    // 0x7a123c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7a123cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1240: 0x8cc2c560  lw          $v0, -0x3AA0($a2)
    ctx->pc = 0x7a1240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294952288)));
    // 0x7a1244: 0x0  nop
    ctx->pc = 0x7a1244u;
    // NOP
label_7a1248:
    // 0x7a1248: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x7a1248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7a124c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7a124cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7a1250: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a1250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a1254: 0x205202a  slt         $a0, $s0, $a1
    ctx->pc = 0x7a1254u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7a1258: 0x6862ffff  ldl         $v0, -0x1($v1)
    ctx->pc = 0x7a1258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7a125c: 0x6c62fff8  ldr         $v0, -0x8($v1)
    ctx->pc = 0x7a125cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7a1260: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x7a1260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a1264: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x7a1264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a1268: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7A1268u;
    {
        const bool branch_taken_0x7a1268 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1268u;
        // 0x7a126c: 0x8cc2c560  lw          $v0, -0x3AA0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294952288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1268) {
            ctx->pc = 0x7A1248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1248;
        }
    }
    ctx->pc = 0x7A1270u;
label_7a1270:
    // 0x7a1270: 0x8e62c560  lw          $v0, -0x3AA0($s3)
    ctx->pc = 0x7a1270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294952288)));
    // 0x7a1274: 0x8d12c564  lw          $s2, -0x3A9C($t0)
    ctx->pc = 0x7a1274u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294952292)));
    // 0x7a1278: 0x8d23c56c  lw          $v1, -0x3A94($t1)
    ctx->pc = 0x7a1278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294952300)));
    // 0x7a127c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7a127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7a1280: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x7a1280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x7a1284: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x7a1284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7a1288: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x7a1288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x7a128c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a128cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a1290: 0xad04c564  sw          $a0, -0x3A9C($t0)
    ctx->pc = 0x7a1290u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294952292), GPR_U32(ctx, 4));
    // 0x7a1294: 0xad23c56c  sw          $v1, -0x3A94($t1)
    ctx->pc = 0x7a1294u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294952300), GPR_U32(ctx, 3));
label_7a1298:
    // 0x7a1298: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7a1298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a129c:
    // 0x7a129c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7a129cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a12a0:
    // 0x7a12a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7a12a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a12a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7a12a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a12a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7a12a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a12ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a12acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a12b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A12B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A12B0u;
        // 0x7a12b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A12B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A12B8u;
}
