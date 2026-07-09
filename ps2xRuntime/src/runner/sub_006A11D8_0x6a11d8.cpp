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

// Function: sub_006A11D8
// Address: 0x6a11d8 - 0x6a12a0
void sub_006A11D8_0x6a11d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A11D8_0x6a11d8");
#endif

    switch (ctx->pc) {
        case 0x6a1244u: goto label_6a1244;
        case 0x6a124cu: goto label_6a124c;
        case 0x6a1254u: goto label_6a1254;
        case 0x6a1260u: goto label_6a1260;
        case 0x6a1274u: goto label_6a1274;
        case 0x6a1284u: goto label_6a1284;
        default: break;
    }

    ctx->pc = 0x6a11d8u;

    // 0x6a11d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a11d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a11dc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6a11dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6a11e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a11e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a11e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a11e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a11e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a11e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a11ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a11ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a11f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6a11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a11f4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6a11f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6a11f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A11F8u;
    {
        const bool branch_taken_0x6a11f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A11F8u;
        // 0x6a11fc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a11f8) {
            ctx->pc = 0x6A1208u;
            goto label_6a1208;
        }
    }
    ctx->pc = 0x6A1200u;
    // 0x6a1200: 0x24c2000b  addiu       $v0, $a2, 0xB
    ctx->pc = 0x6a1200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11));
    // 0x6a1204: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6a1204u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_6a1208:
    // 0x6a1208: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6a1208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a120c: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x6a120cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x6a1210: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A1210u;
    {
        const bool branch_taken_0x6a1210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a1210) {
            ctx->pc = 0x6A1214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A1210u;
            // 0x6a1214: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A1224u;
            goto label_6a1224;
        }
    }
    ctx->pc = 0x6A1218u;
    // 0x6a1218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a1218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a121c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6a121cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6a1220: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6a1220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6a1224:
    // 0x6a1224: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A1224u;
    {
        const bool branch_taken_0x6a1224 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x6a1224) {
            ctx->pc = 0x6A1228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A1224u;
            // 0x6a1228: 0x8c860004  lw          $a2, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A1238u;
            goto label_6a1238;
        }
    }
    ctx->pc = 0x6A122Cu;
    // 0x6a122c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6a122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6a1230: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6a1230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x6a1234: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x6a1234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6a1238:
    // 0x6a1238: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x6a1238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6a123c: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x6A123Cu;
    SET_GPR_U32(ctx, 31, 0x6A1244u);
    ctx->pc = 0x6A1240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A123Cu;
    // 0x6a1240: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x6A123Cu, 0x6A1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1244u;
label_6a1244:
    // 0x6a1244: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x6A1244u;
    SET_GPR_U32(ctx, 31, 0x6A124Cu);
    ctx->pc = 0x6A1248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1244u;
    // 0x6a1248: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x6A1244u, 0x6A124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A124Cu;
label_6a124c:
    // 0x6a124c: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x6A124Cu;
    SET_GPR_U32(ctx, 31, 0x6A1254u);
    ctx->pc = 0x6A1250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A124Cu;
    // 0x6a1250: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x6A124Cu, 0x6A1254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1254u;
label_6a1254:
    // 0x6a1254: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6a1254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a1258: 0xc1f2acc  jal         func_7CAB30
    ctx->pc = 0x6A1258u;
    SET_GPR_U32(ctx, 31, 0x6A1260u);
    ctx->pc = 0x6A125Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1258u;
    // 0x6a125c: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB30u, 0x6A1258u, 0x6A1260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1260u;
label_6a1260:
    // 0x6a1260: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x6a1260u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a1264: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A1264u;
    {
        const bool branch_taken_0x6a1264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a1264) {
            ctx->pc = 0x6A127Cu;
            goto label_6a127c;
        }
    }
    ctx->pc = 0x6A126Cu;
    // 0x6a126c: 0xc1f2acc  jal         func_7CAB30
    ctx->pc = 0x6A126Cu;
    SET_GPR_U32(ctx, 31, 0x6A1274u);
    ctx->pc = 0x6A1270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A126Cu;
    // 0x6a1270: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB30u, 0x6A126Cu, 0x6A1274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1274u;
label_6a1274:
    // 0x6a1274: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6A1274u;
    {
        const bool branch_taken_0x6a1274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1274u;
        // 0x6a1278: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1274) {
            ctx->pc = 0x6A128Cu;
            goto label_6a128c;
        }
    }
    ctx->pc = 0x6A127Cu;
label_6a127c:
    // 0x6a127c: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x6A127Cu;
    SET_GPR_U32(ctx, 31, 0x6A1284u);
    ctx->pc = 0x6A1280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A127Cu;
    // 0x6a1280: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x6A127Cu, 0x6A1284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1284u;
label_6a1284:
    // 0x6a1284: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6a1284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6a1288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a1288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a128c:
    // 0x6a128c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a128cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a1290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a1294: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1294u;
        // 0x6a1298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A129Cu;
    // 0x6a129c: 0x0  nop
    ctx->pc = 0x6a129cu;
    // NOP
}
